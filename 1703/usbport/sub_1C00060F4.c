/*
 * XREFs of sub_1C00060F4 @ 0x1C00060F4
 * Callers:
 *     sub_1C000CBE0 @ 0x1C000CBE0 (sub_1C000CBE0.c)
 *     sub_1C000CE40 @ 0x1C000CE40 (sub_1C000CE40.c)
 *     sub_1C000D7C0 @ 0x1C000D7C0 (sub_1C000D7C0.c)
 *     sub_1C000DD70 @ 0x1C000DD70 (sub_1C000DD70.c)
 *     sub_1C000E530 @ 0x1C000E530 (sub_1C000E530.c)
 *     sub_1C000F010 @ 0x1C000F010 (sub_1C000F010.c)
 *     sub_1C0015B60 @ 0x1C0015B60 (sub_1C0015B60.c)
 *     CsqInsertIrp @ 0x1C0015D90 (CsqInsertIrp.c)
 *     sub_1C001E870 @ 0x1C001E870 (sub_1C001E870.c)
 *     sub_1C001ED00 @ 0x1C001ED00 (sub_1C001ED00.c)
 *     sub_1C00327D0 @ 0x1C00327D0 (sub_1C00327D0.c)
 * Callees:
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0038BAC @ 0x1C0038BAC (sub_1C0038BAC.c)
 */

__int64 __fastcall sub_1C00060F4(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // r11
  __int64 v6; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r10

  v5 = a3;
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v8 = 812929912;
    *(_QWORD *)(v8 + 8) = a2;
    *(_QWORD *)(v8 + 16) = a3;
    *(_QWORD *)(v8 + 24) = a4;
  }
  v9 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
  *(_DWORD *)(a2 + 320) = v9;
  v10 = 2 * v9;
  *(_DWORD *)(a2 + 8 * v10 + 324) = a3;
  *(_DWORD *)(a2 + 8 * v10 + 328) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 8 * v10 + 332) = a4;
  *(_DWORD *)(a2 + 316) = a4;
  if ( a4 == 7 )
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 846484344;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = v5;
      *(_QWORD *)(v13 + 24) = a2 + 240;
    }
    if ( (unsigned __int8)sub_1C0038BAC(a2 + 240) )
    {
      LOBYTE(v15) = 1;
      sub_1C0018A80(v16, v14, v15);
    }
  }
  return *(unsigned int *)(a2 + 8 * v10 + 328);
}
