/*
 * XREFs of LfsFindNextLsn @ 0x1C020EC18
 * Callers:
 *     LfsSearchForwardByClient @ 0x1C020E984 (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0116628 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1C0116700 (LfsNextLogPageOffset.c)
 *     LfsLsnFinalOffset @ 0x1C012A814 (LfsLsnFinalOffset.c)
 */

bool __fastcall LfsFindNextLsn(__int64 a1, __int64 a2, signed __int64 *a3, _DWORD *a4)
{
  bool v7; // r14
  unsigned __int64 v8; // rdi
  LARGE_INTEGER v9; // rbx
  LARGE_INTEGER v10; // r13
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  signed __int64 v13; // rcx
  char v15[8]; // [rsp+50h] [rbp-58h] BYREF
  LARGE_INTEGER v16; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-48h]
  PVOID Bcb; // [rsp+68h] [rbp-40h] BYREF
  unsigned __int64 v19; // [rsp+70h] [rbp-38h]
  _QWORD *v20; // [rsp+78h] [rbp-30h] BYREF

  Bcb = 0LL;
  v7 = 0;
  v8 = *(_QWORD *)a2;
  v17 = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v9.QuadPart = v17;
  LfsLsnFinalOffset(a1, v8, *(_DWORD *)(a2 + 24), (__int64 *)&v16);
  v10 = v16;
  v16.LowPart &= *(_DWORD *)(a1 + 48);
  v11 = v8 >> *(_DWORD *)(a1 + 124);
  v19 = v11;
  if ( v10.QuadPart <= v9.QuadPart )
    v19 = ++v11;
  LfsPinOrMapData(a1, v16, *(_DWORD *)(a1 + 40), 0, 0, 0, v15, (PVOID *)&v20, &Bcb, a4);
  if ( *(_QWORD *)a2 == v20[1] )
  {
    LfsNextLogPageOffset(a1, v16.QuadPart, (signed __int64 *)&v16, v15);
    v12 = v16.QuadPart + *(unsigned int *)(a1 + 80);
    v17 = v12;
    if ( v15[0] )
      v19 = ++v11;
  }
  else
  {
    v17 = v10.QuadPart + 7;
    LODWORD(v17) = (v10.LowPart + 7) & 0xFFFFFFF8;
    v12 = v17;
  }
  v13 = (v11 << *(_DWORD *)(a1 + 124)) + (v12 >> 3);
  *a3 = v13;
  if ( v13 >= *(_QWORD *)(a1 + 264) )
    v7 = v13 <= **(_QWORD **)(a1 + 200);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
