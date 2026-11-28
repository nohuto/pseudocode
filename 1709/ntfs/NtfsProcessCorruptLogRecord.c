/*
 * XREFs of NtfsProcessCorruptLogRecord @ 0x1C01B41EC
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1C01B36A0 (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C01B3D38 (NtfsCorruptLogWriteRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsProcessCorruptLogRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  int v8; // r10d
  __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r9
  unsigned int v14; // r15d
  __int64 v15; // r15
  unsigned int v16; // ebx
  __int64 v17; // rcx
  int v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h]
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF

  v21 = a1;
  v8 = a3[4];
  v10 = a6;
  if ( v8 )
  {
    v11 = 44LL;
    if ( v8 != 2 )
      v11 = 40LL;
  }
  else
  {
    v11 = 40LL;
  }
  v12 = a5;
  v13 = v11 + (a4 & 0xFFFFFFFFFFFFLL);
  v14 = ((unsigned int)(a3[1] + 1) >> 1) + 1;
  v21 = v13;
  v15 = *a3 * v14;
  v16 = a5;
  if ( a7 )
    v16 = a7;
  if ( !a5 )
    return 0LL;
  while ( 1 )
  {
    v17 = *(_QWORD *)(a2 + 264);
    LOBYTE(v13) = 1;
    if ( !a8 )
      break;
    CcCopyWriteEx(v17, &v21, v16, v13, v10, 0LL);
LABEL_12:
    v12 -= v16;
    v10 += v16;
    v21 = v15;
    v16 = a5 - v16;
    if ( !v12 )
      return 0LL;
  }
  v19 = 0;
  v20 = 0LL;
  CcCopyReadEx(v17, &v21, v16, v13, v10, &v19, 0LL);
  if ( v19 >= 0 )
    goto LABEL_12;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v19, 4394522LL);
  return (unsigned int)v19;
}
