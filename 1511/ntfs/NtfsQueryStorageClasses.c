/*
 * XREFs of NtfsQueryStorageClasses @ 0x1C0106384
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C00F9D84 (NtfsCallQueryStorageTieringClassesIoctl.c)
 */

__int64 __fastcall NtfsQueryStorageClasses(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // r14
  int v8; // ecx
  unsigned __int32 v9; // edi
  __int64 v10; // r9
  _DWORD *v11; // rax
  int v13; // r8d
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF
  __int64 v17; // [rsp+98h] [rbp+38h] BYREF
  _DWORD *v18; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+48h] BYREF

  v2 = a2[23];
  v17 = 0LL;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v2 + 48), (__int64)&v14, &v16, (__int64)v15, (__int64)&v19, 1);
  v6 = v19;
  a2[7] = 0LL;
  if ( !v6 || (*(_WORD *)(v6 + 104) & 0x200) == 0 )
  {
    v9 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1223040);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v5, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = 1223041;
      goto LABEL_34;
    }
    return v9;
  }
  v7 = v14;
  v8 = *(_DWORD *)(v14 + 4);
  if ( (v8 & 0x8000021) != 1 )
  {
    if ( (v8 & 0x20) != 0 )
    {
      v9 = -1073741431;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741431, 1223056);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741431, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v9;
      v13 = 1223057;
    }
    else
    {
      if ( (v8 & 0x8000001) == 1 )
        goto LABEL_4;
      v9 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1223068);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v9;
      v13 = 1223069;
    }
LABEL_34:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v13);
    return v9;
  }
LABEL_4:
  v18 = (_DWORD *)a2[3];
  if ( !v18 )
  {
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1223077);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v13 = 1223078;
    goto LABEL_34;
  }
  v9 = NtfsCallQueryStorageTieringClassesIoctl(a1, *(_DWORD *)(v2 + 8), (PVOID *)&v18, &v17);
  v11 = v18;
  a2[7] = v17;
  *v11 = 1088;
  if ( (*(_DWORD *)(v7 + 8180) & 2) != 0 )
    v11[2] |= 0x80000000;
  if ( (*(_DWORD *)(v7 + 8180) & 1) != 0 )
    v11[2] |= 0x40000000u;
  if ( (_BYTE)NtfsStatusDebugFlags && v9 )
    NtfsStatusTraceAndDebugInternal(a1, v9, 1223114);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v9, v10, (v9 & 0x80000000) == 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v9 )
  {
    v13 = 1223115;
    goto LABEL_34;
  }
  return v9;
}
