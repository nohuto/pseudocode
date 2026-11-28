/*
 * XREFs of NtfsSetRepairState @ 0x1C0042EFC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C0028858 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0043C80 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetRepairState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned __int32 v9; // edi
  int v10; // r8d
  __int16 *v11; // rax
  __int16 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  int v17; // r8d
  KIRQL v18; // al
  KIRQL v19; // cl
  int v20; // edx
  int v21; // eax
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // r12d
  __int64 v25; // r8
  __int64 v26; // r9
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]
  NTSTATUS v29; // [rsp+80h] [rbp+18h]
  __int64 v30; // [rsp+88h] [rbp+20h]

  v6 = 0;
  v29 = 0;
  v7 = 0LL;
  v30 = 0LL;
  v8 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v8 + 16) < 2u )
  {
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3017996);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = 3017998;
LABEL_72:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    return v9;
  }
  v11 = *(__int16 **)(a2 + 24);
  if ( !v11 )
  {
    v9 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741592, 3018011);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = 3018012;
      goto LABEL_72;
    }
    return v9;
  }
  v12 = *v11;
  v13 = *(_QWORD *)(v8 + 48);
  v14 = *(_QWORD *)(v13 + 24);
  if ( v14 )
  {
    v7 = *(_QWORD *)(v14 + 176);
    v30 = v7;
    v15 = *(_QWORD *)(v13 + 32);
  }
  else
  {
    v15 = 0LL;
  }
  if ( !v15 || (*(_WORD *)(v15 + 104) & 0x200) == 0 )
  {
    v9 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 3018024);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = 3018026;
      goto LABEL_72;
    }
    return v9;
  }
  if ( (v12 & 6) == 0 )
  {
    if ( (v12 & 0x19) != v12
      || (v12 & 0x10) != 0 && ((dword_1C0073F50 & 0x10000) == 0 || (v12 & 1) != 0)
      || (v12 & 7) == 5
      || (v12 & 0xE) != 0 && (v12 & 1) == 0
      || (v12 & 1) != 0 && (dword_1C0073F50 & 0x4000) != 0 )
    {
      v9 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3018069);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v10 = 3018070;
        goto LABEL_72;
      }
      return v9;
    }
    LOBYTE(a3) = 1;
    NtfsAcquireSharedVcb(a1, v7, a3);
    v16 = *(_DWORD *)(v7 + 4);
    if ( (v16 & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 3018083);
      v29 = -1073741202;
      goto LABEL_35;
    }
    if ( (v16 & 0x2000000) != 0 && v12 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_34:
        v29 = -1073741662;
LABEL_35:
        v7 = v30;
        goto LABEL_56;
      }
      v17 = 3018091;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, v17);
      goto LABEL_34;
    }
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 5584));
    v19 = v18;
    NewIrql = v18;
    v20 = *(_DWORD *)(v7 + 5612);
    if ( (v12 & 0x10) != 0 )
    {
      *(_DWORD *)(v7 + 5612) = v20 | 0x200;
      v19 = v18;
    }
    else
    {
      *(_DWORD *)(v7 + 5612) = v20 & 0xFFFFFDFF;
    }
    if ( (v12 & 1) != 0 )
    {
      *(_DWORD *)(v7 + 5612) |= 2u;
      v21 = *(_DWORD *)(v7 + 5612);
      if ( (v12 & 2) != 0 )
      {
        v22 = v21 | 0x20;
        *(_DWORD *)(v7 + 5612) = v22;
        if ( (v12 & 4) != 0 )
          v23 = v22 | 0x100;
        else
          v23 = v22 & 0xFFFFFEFF;
      }
      else
      {
        v23 = v21 & 0xFFFFFEDF;
      }
      *(_DWORD *)(v7 + 5612) = v23;
    }
    else
    {
      *(_DWORD *)(v7 + 5612) &= 0xFFFFFEDD;
    }
    if ( (v12 & 8) != 0 )
      *(_DWORD *)(v7 + 5612) |= 8u;
    else
      *(_DWORD *)(v7 + 5612) &= ~8u;
    if ( v20 == *(_DWORD *)(v7 + 5612) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 5584), v19);
    }
    else
    {
      v24 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(v7, 0, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 5584), NewIrql);
      if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_34;
        v17 = 3018171;
        goto LABEL_33;
      }
      LOBYTE(v25) = 1;
      NtfsUpdateRepairConfigurationFlags(a1, v24, v25);
      NtfsUpdateRepairConfigurationFlags(a1, ~(_BYTE)v24 & 0x1F, 0LL);
    }
LABEL_56:
    ExReleaseResourceLite((PERESOURCE)(v7 + 2176));
    if ( (_BYTE)NtfsStatusDebugFlags && v29 )
      NtfsStatusTraceAndDebugInternal(a1, v29, 3018194);
    v9 = v29;
    LOBYTE(v6) = v29 >= 0;
    LOBYTE(v26) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v29, v26, v6);
    return v9;
  }
  v9 = -1073741822;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741822, 3018037);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741822, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v10 = 3018038;
    goto LABEL_72;
  }
  return v9;
}
