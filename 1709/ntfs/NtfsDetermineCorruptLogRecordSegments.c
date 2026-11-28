/*
 * XREFs of NtfsDetermineCorruptLogRecordSegments @ 0x1C01B4018
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1C01B36A0 (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogSkipRecord @ 0x1C01B3AEC (NtfsCorruptLogSkipRecord.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C01B3D38 (NtfsCorruptLogWriteRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDetermineCorruptLogRecordSegments(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned __int64 *a6)
{
  unsigned int v6; // edi
  unsigned int v7; // r11d
  __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // r10
  int v13; // ecx
  unsigned __int64 v14; // r10
  __int64 v15; // r9
  unsigned __int64 v16; // rdx
  unsigned int v17; // ebx
  __int64 v18; // r8
  unsigned __int64 v20; // rdx

  v6 = 0;
  v7 = *(_DWORD *)(a2 + 4);
  v8 = *(_QWORD *)(a2 + 40);
  v9 = *(_QWORD *)(a2 + 56);
  v10 = a4;
  v11 = *(_DWORD *)a2 * (((v7 + 1) >> 1) + 1);
  v12 = *(_QWORD *)(a1 + 32);
  v13 = *(_DWORD *)(a2 + 16);
  v14 = v12 - *(_DWORD *)a2 * (v7 >> 1);
  if ( v13 )
  {
    v15 = 44LL;
    if ( v13 != 2 )
      v15 = 40LL;
  }
  else
  {
    v15 = 40LL;
  }
  v16 = a3 ^ (a3 ^ (v15 + a3)) & 0xFFFFFFFFFFFFLL;
  if ( a3 == v9 && ((a3 ^ v8) & 0xFFFF000000000000uLL) != 0 )
  {
    if ( v10 + (v16 & 0xFFFFFFFFFFFFLL) > (v8 & 0xFFFFFFFFFFFFuLL) )
    {
      v17 = -1073739767;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v18 = 4394335LL;
LABEL_17:
        NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
        return v17;
      }
      return v17;
    }
  }
  else
  {
    if ( (v8 & 0xFFFFFFFFFFFFLL) == 0 )
      v8 = a3;
    if ( v10 + (v16 & 0xFFFFFFFFFFFFLL) > v14 )
    {
      v6 = v14 - (v15 + a3);
      if ( v14 <= (v16 & 0xFFFFFFFFFFFFLL) )
      {
        v17 = -1073739766;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v18 = 4394281LL;
          goto LABEL_17;
        }
        return v17;
      }
      v16 = v11 | (v16 + 0x1000000000000LL) & 0xFFFF000000000000uLL;
      if ( v10 + (v16 & 0xFFFFFFFFFFFFLL) - v6 > (v8 & 0xFFFFFFFFFFFFuLL) )
      {
        if ( a3 == v9 )
        {
          v17 = -1073739767;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v17;
          v18 = 4394313LL;
        }
        else
        {
          v17 = -1073739766;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v17;
          v18 = 4394319LL;
        }
        goto LABEL_17;
      }
    }
  }
  v20 = (v16 ^ (v16 + (unsigned int)v10 - v6)) & 0xFFFFFFFFFFFFLL ^ v16;
  if ( v15 + (v20 & 0xFFFFFFFFFFFFLL) + 1 > v14 )
    v20 = v11 | (v20 + 0x1000000000000LL) & 0xFFFF000000000000uLL;
  if ( a6 )
    *a6 = v20;
  if ( a5 )
    *a5 = v6;
  return 0LL;
}
