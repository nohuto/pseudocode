/*
 * XREFs of sub_18004DA48 @ 0x18004DA48
 * Callers:
 *     sub_18004D0AC @ 0x18004D0AC (sub_18004D0AC.c)
 *     sub_1802E1498 @ 0x1802E1498 (sub_1802E1498.c)
 *     sub_18031832C @ 0x18031832C (sub_18031832C.c)
 *     sub_180551460 @ 0x180551460 (sub_180551460.c)
 *     sub_1805516BC @ 0x1805516BC (sub_1805516BC.c)
 *     sub_180551854 @ 0x180551854 (sub_180551854.c)
 *     sub_1805A1B98 @ 0x1805A1B98 (sub_1805A1B98.c)
 * Callees:
 *     sub_18004D9F0 @ 0x18004D9F0 (sub_18004D9F0.c)
 */

__int64 __fastcall sub_18004DA48(_QWORD *a1, __int128 *a2, bool *a3)
{
  __int128 v3; // xmm0
  int v5; // eax
  int v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a2;
  pvar.vt = 0;
  v8 = v3;
  v5 = *((_DWORD *)a2 + 4);
  *a3 = 0;
  v9 = v5;
  v6 = sub_18004D9F0(a1, (__int64)&v8, &pvar);
  if ( v6 >= 0 )
  {
    if ( pvar.vt == 11 )
      *a3 = pvar.iVal == -1;
    else
      v6 = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v6;
}
