/*
 * XREFs of LfsFindNextLsn @ 0x1C00A64F4
 * Callers:
 *     LfsSearchForwardByClient @ 0x1C00A63E8 (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsLsnFinalOffset @ 0x1C012AAAC (LfsLsnFinalOffset.c)
 *     LfsNextLogPageOffset @ 0x1C012ADB0 (LfsNextLogPageOffset.c)
 *     LfsPinOrMapData @ 0x1C012F46C (LfsPinOrMapData.c)
 */

bool __fastcall LfsFindNextLsn(__int64 a1, unsigned __int64 *a2, signed __int64 *a3, __int64 a4)
{
  bool v7; // r14
  unsigned __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // r13
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  signed __int64 v13; // rcx
  _BYTE v15[8]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16; // [rsp+58h] [rbp-50h] BYREF
  __int64 v17; // [rsp+60h] [rbp-48h]
  PVOID Bcb; // [rsp+68h] [rbp-40h] BYREF
  __int64 v19; // [rsp+70h] [rbp-38h]
  __int64 v20; // [rsp+78h] [rbp-30h] BYREF

  Bcb = 0LL;
  v7 = 0;
  v8 = *a2;
  v17 = *a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v9 = v17;
  LfsLsnFinalOffset(a1, v8, *((unsigned int *)a2 + 6), &v16);
  v10 = v16;
  LODWORD(v16) = v16 & *(_DWORD *)(a1 + 48);
  v11 = v8 >> *(_DWORD *)(a1 + 124);
  v19 = v11;
  if ( v10 <= v9 )
    v19 = ++v11;
  LfsPinOrMapData(a1, v16, *(_DWORD *)(a1 + 40), 0, 0, 0, (__int64)v15, (__int64)&v20, (__int64)&Bcb, a4);
  if ( *a2 == *(_QWORD *)(v20 + 8) )
  {
    LfsNextLogPageOffset(a1, v16, &v16, v15);
    v12 = v16 + *(unsigned int *)(a1 + 80);
    v17 = v12;
    if ( v15[0] )
      v19 = ++v11;
  }
  else
  {
    v17 = v10 + 7;
    LODWORD(v17) = (v10 + 7) & 0xFFFFFFF8;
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
