/*
 * XREFs of NtfsCorruptLogSkipRecord @ 0x1C01A0784
 * Callers:
 *     NtfsCorruptLogCountRecords @ 0x1C019F2E8 (NtfsCorruptLogCountRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x1C01A0CAC (NtfsDetermineCorruptLogRecordSegments.c)
 *     NtfsValidateCorruptLogRecordMinimal @ 0x1C01A19F0 (NtfsValidateCorruptLogRecordMinimal.c)
 */

__int64 __fastcall NtfsCorruptLogSkipRecord(__int64 a1, _QWORD *a2, _DWORD *a3, __int64 a4, _QWORD *a5)
{
  bool v8; // r15
  unsigned int v9; // r10d
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdx
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // r9
  __int64 v16; // rcx
  signed __int32 v18; // [rsp+40h] [rbp-48h]
  _DWORD *P; // [rsp+48h] [rbp-40h]
  unsigned __int32 v20[14]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v21; // [rsp+90h] [rbp+8h] BYREF
  __int64 v22; // [rsp+98h] [rbp+10h] BYREF

  v21 = a1;
  P = 0LL;
  v8 = a2 == *(_QWORD **)(*(_QWORD *)(a2[21] + 88LL) + 168LL);
  v21 = a4;
  v9 = a3[1];
  v10 = *a3 * (((v9 + 1) >> 1) + 1);
  v11 = a2[4] - *a3 * (v9 >> 1);
  v12 = a3[4];
  if ( v12 )
  {
    v13 = 4;
    if ( v12 != 2 )
      v13 = 0;
  }
  else
  {
    v13 = 0;
  }
  v14 = v13 + 40;
  v22 = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v10 || (a4 & 0xFFFFFFFFFFFFuLL) >= v11 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4395474LL);
    v18 = -1073741811;
  }
  else
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)17, v14, 0x6C46744Eu);
    LOBYTE(v15) = 1;
    CcCopyReadEx(a2[33], &v22, v14, v15, P, v20, 0LL);
    if ( (v20[0] & 0x80000000) == 0 )
    {
      LOBYTE(v16) = v8;
      if ( (unsigned __int8)NtfsValidateCorruptLogRecordMinimal(v16, P, (unsigned int)a3[4], a4) )
      {
        v18 = NtfsDetermineCorruptLogRecordSegments((_DWORD)a2, (_DWORD)a3, a4, P[1] - v14, 0LL, (__int64)&v21);
        if ( v18 >= 0 )
        {
          *a5 = v21;
        }
        else if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v18, 4395531LL);
        }
      }
      else
      {
        v18 = -1073739766;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v20[0], 4395503LL);
      v18 = v20[0];
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v18;
}
