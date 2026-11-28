/*
 * XREFs of LfsCopyReadLogRecord @ 0x1C01163AC
 * Callers:
 *     LfsFindLogRecord @ 0x1C009F9E4 (LfsFindLogRecord.c)
 *     LfsReadRestartArea @ 0x1C012D98C (LfsReadRestartArea.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     LfsPinOrMapData @ 0x1C0116628 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1C0116700 (LfsNextLogPageOffset.c)
 */

void __fastcall LfsCopyReadLogRecord(__int64 a1, __int64 a2, char *a3, _DWORD *a4)
{
  PVOID v8; // r9
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  size_t v11; // rsi
  __int64 v12; // rcx
  PVOID Bcb; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v14[9]; // [rsp+60h] [rbp-48h] BYREF
  char v15; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+10h] BYREF
  char *v17; // [rsp+C0h] [rbp+18h]

  v8 = 0LL;
  Bcb = 0LL;
  v16 = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  LODWORD(v16) = *(_DWORD *)(a1 + 48) & v16;
  v9 = *(unsigned __int16 *)(a1 + 96) + (*(_DWORD *)(a1 + 44) & (8 * *(_DWORD *)a2));
  v10 = *(_DWORD *)(a2 + 24);
  while ( 1 )
  {
    v11 = *(_DWORD *)(a1 + 40) - v9;
    if ( v10 <= (unsigned int)v11 )
      v11 = v10;
    v10 -= v11;
    if ( v8 )
    {
      CcUnpinData(v8);
      Bcb = 0LL;
    }
    LfsPinOrMapData(a1, v16, *(_DWORD *)(a1 + 40), 0, 0, 1, (__int64)&v15, (__int64)v14, (__int64)&Bcb, (__int64)a4);
    if ( *(_QWORD *)(v14[0] + 8LL) < *(_QWORD *)a2 )
    {
      *a4 = 22;
      ExRaiseStatus(-1073741774);
    }
    memmove(a3, (const void *)(v14[0] + v9), v11);
    if ( !v10 )
      break;
    if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
    {
      v12 = *(_QWORD *)(v14[0] + 8LL);
      if ( v12 == *(_QWORD *)(v14[0] + 32LL) || *(_QWORD *)a2 > v12 )
      {
        *a4 = 23;
        ExRaiseStatus(-1073741774);
      }
    }
    else if ( (*(_DWORD *)(v14[0] + 16LL) & 1) != 0 )
    {
      *a4 = 23;
      ExRaiseStatus(-1073741774);
    }
    LfsNextLogPageOffset(a1, v16, &v16, &v15);
    v9 = *(_DWORD *)(a1 + 80);
    a3 += v11;
    v17 = a3;
    v8 = Bcb;
  }
  if ( (*(_DWORD *)(v14[0] + 16LL) & 1) == 0
    || (*(_DWORD *)(a1 + 428) & 8) != 0 && *(_QWORD *)a2 > *(_QWORD *)(v14[0] + 32LL) )
  {
    *a4 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
