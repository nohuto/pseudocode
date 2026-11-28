/*
 * XREFs of sub_1801E283C @ 0x1801E283C
 * Callers:
 *     sub_1802CED58 @ 0x1802CED58 (sub_1802CED58.c)
 *     sub_18051FB48 @ 0x18051FB48 (sub_18051FB48.c)
 *     sub_18055131C @ 0x18055131C (sub_18055131C.c)
 * Callees:
 *     sub_1800417BC @ 0x1800417BC (sub_1800417BC.c)
 *     sub_18004D9F0 @ 0x18004D9F0 (sub_18004D9F0.c)
 */

__int64 __fastcall sub_1801E283C(_QWORD *a1, __int128 *a2, LPITEMIDLIST *a3)
{
  __int128 v3; // xmm0
  int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a2;
  pvar.vt = 0;
  v7 = v3;
  v8 = *((_DWORD *)a2 + 4);
  v5 = sub_18004D9F0(a1, (__int64)&v7, &pvar);
  if ( v5 < 0 )
    *a3 = 0LL;
  else
    v5 = sub_1800417BC(&pvar.vt, a3);
  PropVariantClear(&pvar);
  return (unsigned int)v5;
}
