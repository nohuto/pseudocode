/*
 * XREFs of NtfsSetRepairState @ 0x1C0042EEC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C0042628 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0043E20 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetRepairState(__int64 a1, _IRP *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned __int32 v8; // edi
  __int64 v9; // r8
  __int16 *v10; // rax
  __int16 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // r8
  KIRQL v17; // al
  KIRQL v18; // cl
  int v19; // edx
  int v20; // eax
  int v21; // eax
  unsigned int v22; // eax
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]
  signed __int32 v25; // [rsp+80h] [rbp+18h]
  __int64 v26; // [rsp+88h] [rbp+20h]

  v5 = 0;
  v25 = 0;
  v6 = 0LL;
  v26 = 0LL;
  v7 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v7 + 16) < 2u )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018006LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3018008LL;
LABEL_72:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      return v8;
    }
    return v8;
  }
  v10 = (__int16 *)*((_QWORD *)a2 + 3);
  if ( !v10 )
  {
    v8 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 3018021LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3018022LL;
      goto LABEL_72;
    }
    return v8;
  }
  v11 = *v10;
  v12 = *(_QWORD *)(v7 + 48);
  v13 = *(_QWORD *)(v12 + 24);
  if ( v13 )
  {
    v6 = *(_QWORD *)(v13 + 176);
    v26 = v6;
    v14 = *(_QWORD *)(v12 + 32);
  }
  else
  {
    v14 = 0LL;
  }
  if ( !v14 || (*(_WORD *)(v14 + 104) & 0x200) == 0 )
  {
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 3018034LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3018036LL;
      goto LABEL_72;
    }
    return v8;
  }
  if ( (v11 & 6) == 0 )
  {
    if ( (v11 & 0x19) != v11
      || (v11 & 0x10) != 0 && ((dword_1C0078E70 & 0x10000) == 0 || (v11 & 1) != 0)
      || (v11 & 7) == 5
      || (v11 & 0xE) != 0 && (v11 & 1) == 0
      || (v11 & 1) != 0 && (dword_1C0078E70 & 0x4000) != 0 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3018079LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 3018080LL;
        goto LABEL_72;
      }
      return v8;
    }
    LOBYTE(a3) = 1;
    NtfsAcquireSharedVcb(a1, v6, a3);
    v15 = *(_DWORD *)(v6 + 4);
    if ( (v15 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 3018093LL);
      v25 = -1073741202;
      goto LABEL_35;
    }
    if ( (v15 & 0x2000000) != 0 && v11 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_34:
        v25 = -1073741662;
LABEL_35:
        v6 = v26;
        goto LABEL_56;
      }
      v16 = 3018101LL;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, v16);
      goto LABEL_34;
    }
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 5592));
    v18 = v17;
    NewIrql = v17;
    v19 = *(_DWORD *)(v6 + 5620);
    if ( (v11 & 0x10) != 0 )
    {
      *(_DWORD *)(v6 + 5620) = v19 | 0x200;
      v18 = v17;
    }
    else
    {
      *(_DWORD *)(v6 + 5620) = v19 & 0xFFFFFDFF;
    }
    if ( (v11 & 1) != 0 )
    {
      *(_DWORD *)(v6 + 5620) |= 2u;
      v20 = *(_DWORD *)(v6 + 5620);
      if ( (v11 & 2) != 0 )
      {
        v21 = v20 | 0x20;
        *(_DWORD *)(v6 + 5620) = v21;
        if ( (v11 & 4) != 0 )
          v22 = v21 | 0x100;
        else
          v22 = v21 & 0xFFFFFEFF;
      }
      else
      {
        v22 = v20 & 0xFFFFFEDF;
      }
      *(_DWORD *)(v6 + 5620) = v22;
    }
    else
    {
      *(_DWORD *)(v6 + 5620) &= 0xFFFFFEDD;
    }
    if ( (v11 & 8) != 0 )
      *(_DWORD *)(v6 + 5620) |= 8u;
    else
      *(_DWORD *)(v6 + 5620) &= ~8u;
    if ( v19 == *(_DWORD *)(v6 + 5620) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 5592), v18);
    }
    else
    {
      NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(v6, 0, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 5592), NewIrql);
      if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_34;
        v16 = 3018181LL;
        goto LABEL_33;
      }
      NtfsUpdateRepairConfigurationFlags(a1);
      NtfsUpdateRepairConfigurationFlags(a1);
    }
LABEL_56:
    ExReleaseResourceLite((PERESOURCE)(v6 + 2184));
    if ( NtfsStatusDebugFlags && v25 )
      NtfsStatusTraceAndDebugInternal(a1, v25, 3018204LL);
    v8 = v25;
    LOBYTE(v5) = v25 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v25, 1u, v5);
    return v8;
  }
  v8 = -1073741822;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000002, 3018047LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741822, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v9 = 3018048LL;
    goto LABEL_72;
  }
  return v8;
}
