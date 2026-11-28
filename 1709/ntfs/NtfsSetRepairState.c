/*
 * XREFs of NtfsSetRepairState @ 0x1C00492B0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C002DD1C (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004A1F8 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetRepairState(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int16 *v9; // rax
  __int16 v10; // si
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // r8
  KIRQL v16; // al
  KIRQL v17; // cl
  int v18; // edx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // r15d
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v26; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v27[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 NewIrql; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v29; // [rsp+A0h] [rbp+18h]
  __int64 v30; // [rsp+A8h] [rbp+20h] BYREF

  v29 = 0;
  v30 = 0LL;
  v26 = 0LL;
  NewIrql = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v6 + 16) < 2u )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3017996LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 3017998LL;
LABEL_69:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  v9 = (__int16 *)*((_QWORD *)a2 + 3);
  if ( !v9 )
  {
    v7 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3018011LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 3018012LL;
      goto LABEL_69;
    }
    return v7;
  }
  v10 = *v9;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v30, v27, (__int64)&v26, (__int64)&NewIrql, 0);
  if ( !NewIrql || (*(_WORD *)(NewIrql + 104) & 0x200) == 0 )
  {
    v7 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 3018024LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v12, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 3018026LL;
      goto LABEL_69;
    }
    return v7;
  }
  if ( (v10 & 6) == 0 )
  {
    if ( (v10 & 0x19) != v10
      || (v10 & 0x10) != 0 && ((dword_1C00841F0 & 0x10000) == 0 || (v10 & 1) != 0)
      || (v10 & 7) == 5
      || (v10 & 0xE) != 0 && (v10 & 1) == 0
      || (v10 & 1) != 0 && (dword_1C00841F0 & 0x4000) != 0 )
    {
      v7 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018069LL);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 3018070LL;
        goto LABEL_69;
      }
      return v7;
    }
    LOBYTE(v11) = 1;
    v13 = v30;
    NtfsAcquireSharedVcb(a1, v30, v11);
    v14 = *(_DWORD *)(v13 + 4);
    if ( (v14 & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3018083LL);
      v29 = -1073741202;
      goto LABEL_32;
    }
    if ( (v14 & 0x2000000) != 0 && v10 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_31:
        v29 = -1073741662;
LABEL_32:
        v13 = v30;
        goto LABEL_53;
      }
      v15 = 3018091LL;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, v15);
      goto LABEL_31;
    }
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5576));
    v17 = v16;
    LOBYTE(NewIrql) = v16;
    v18 = *(_DWORD *)(v13 + 5604);
    if ( (v10 & 0x10) != 0 )
    {
      *(_DWORD *)(v13 + 5604) = v18 | 0x200;
      v17 = v16;
    }
    else
    {
      *(_DWORD *)(v13 + 5604) = v18 & 0xFFFFFDFF;
    }
    if ( (v10 & 1) != 0 )
    {
      *(_DWORD *)(v13 + 5604) |= 2u;
      v19 = *(_DWORD *)(v13 + 5604);
      if ( (v10 & 2) != 0 )
      {
        v20 = v19 | 0x20;
        *(_DWORD *)(v13 + 5604) = v20;
        if ( (v10 & 4) != 0 )
          v21 = v20 | 0x100;
        else
          v21 = v20 & 0xFFFFFEFF;
      }
      else
      {
        v21 = v19 & 0xFFFFFEDF;
      }
      *(_DWORD *)(v13 + 5604) = v21;
    }
    else
    {
      *(_DWORD *)(v13 + 5604) &= 0xFFFFFEDD;
    }
    if ( (v10 & 8) != 0 )
      *(_DWORD *)(v13 + 5604) |= 8u;
    else
      *(_DWORD *)(v13 + 5604) &= ~8u;
    if ( v18 == *(_DWORD *)(v13 + 5604) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5576), v17);
    }
    else
    {
      v22 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(v13, 0, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5576), NewIrql);
      if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_31;
        v15 = 3018171LL;
        goto LABEL_30;
      }
      LOBYTE(v23) = 1;
      NtfsUpdateRepairConfigurationFlags(a1, v22, v23);
      NtfsUpdateRepairConfigurationFlags(a1, ~(_BYTE)v22 & 0x1F, 0LL);
    }
LABEL_53:
    ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
    if ( (_BYTE)NtfsStatusDebugFlags && v29 )
      NtfsStatusTraceAndDebugInternal(a1, v29, 3018194LL);
    v7 = v29;
    LOBYTE(v24) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v29, v24, (v29 & 0x80000000) == 0);
    return v7;
  }
  v7 = -1073741822;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225474LL, 3018037LL);
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741822, v12, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v8 = 3018038LL;
    goto LABEL_69;
  }
  return v7;
}
