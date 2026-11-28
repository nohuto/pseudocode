/*
 * XREFs of NtfsProcessCorruptLogRecord @ 0x1C018175C
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1C01809B8 (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C0181048 (NtfsCorruptLogWriteRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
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
  int v8; // eax
  __int64 v9; // rdi
  int v11; // ecx
  unsigned int v12; // ebx
  unsigned int v13; // esi
  __int64 v14; // r9
  __int64 v15; // r15
  __int64 v16; // rcx
  signed __int32 v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  v20 = a1;
  v8 = a3[4];
  v9 = a6;
  if ( v8 )
  {
    v11 = 4;
    if ( v8 != 2 )
      v11 = 0;
  }
  else
  {
    v11 = 0;
  }
  v12 = a7;
  v13 = a5;
  v14 = a4 & 0xFFFFFFFFFFFFLL;
  v15 = *a3 * (((unsigned int)(a3[1] + 1) >> 1) + 1);
  v20 = v14 + (unsigned int)(v11 + 40);
  if ( !a7 )
    v12 = a5;
  if ( !a5 )
    return 0LL;
  while ( 1 )
  {
    v16 = *(_QWORD *)(a2 + 264);
    LOBYTE(v14) = 1;
    if ( !a8 )
      break;
    CcCopyWriteEx(v16, &v20, v12, v14, v9, 0LL);
LABEL_12:
    v13 -= v12;
    v9 += v12;
    v20 = v15;
    v12 = a5 - v12;
    if ( !v13 )
      return 0LL;
  }
  v18 = 0;
  v19 = 0LL;
  CcCopyReadEx(v16, &v20, v12, v14, v9, &v18, 0LL);
  if ( v18 >= 0 )
    goto LABEL_12;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v18, 4394534LL);
  return (unsigned int)v18;
}
