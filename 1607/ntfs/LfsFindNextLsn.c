/*
 * XREFs of LfsFindNextLsn @ 0x1C0203AF4
 * Callers:
 *     LfsSearchForwardByClient @ 0x1C0203874 (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0115644 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1C01392E4 (LfsNextLogPageOffset.c)
 *     LfsLsnFinalOffset @ 0x1C01395BC (LfsLsnFinalOffset.c)
 */

bool __fastcall LfsFindNextLsn(__int64 a1, __int64 a2, signed __int64 *a3, _DWORD *a4)
{
  bool v7; // r14
  LARGE_INTEGER v8; // rbx
  LARGE_INTEGER v9; // r13
  __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  signed __int64 v12; // rcx
  char v14[8]; // [rsp+50h] [rbp-58h] BYREF
  LARGE_INTEGER v15; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp-48h]
  PVOID Bcb; // [rsp+68h] [rbp-40h] BYREF
  __int64 v18; // [rsp+70h] [rbp-38h]
  _QWORD *v19; // [rsp+78h] [rbp-30h] BYREF

  Bcb = 0LL;
  v7 = 0;
  v16 = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v8.QuadPart = v16;
  LfsLsnFinalOffset(a1, *(_QWORD *)a2, *(_DWORD *)(a2 + 24), (__int64 *)&v15);
  v9 = v15;
  v15.LowPart &= *(_DWORD *)(a1 + 48);
  v10 = *(_QWORD *)a2 >> *(_DWORD *)(a1 + 124);
  v18 = v10;
  if ( v9.QuadPart <= v8.QuadPart )
    v18 = ++v10;
  LfsPinOrMapData(a1, v15, *(_DWORD *)(a1 + 40), 0, 0, 0, v14, (PVOID *)&v19, &Bcb, a4);
  if ( *(_QWORD *)a2 == v19[1] )
  {
    LfsNextLogPageOffset(a1, v15.QuadPart, (signed __int64 *)&v15, v14);
    v11 = v15.QuadPart + *(unsigned int *)(a1 + 80);
    v16 = v11;
    if ( v14[0] )
      v18 = ++v10;
  }
  else
  {
    v16 = v9.QuadPart + 7;
    LODWORD(v16) = (v9.LowPart + 7) & 0xFFFFFFF8;
    v11 = v16;
  }
  v12 = (v10 << *(_DWORD *)(a1 + 124)) + (v11 >> 3);
  *a3 = v12;
  if ( v12 >= *(_QWORD *)(a1 + 264) )
    v7 = v12 <= **(_QWORD **)(a1 + 200);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
