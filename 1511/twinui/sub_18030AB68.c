/*
 * XREFs of sub_18030AB68 @ 0x18030AB68
 * Callers:
 *     sub_180318560 @ 0x180318560 (sub_180318560.c)
 * Callees:
 *     sub_18030B97C @ 0x18030B97C (sub_18030B97C.c)
 */

_BOOL8 __fastcall sub_18030AB68(__int64 **a1, _OWORD *a2, __int64 *a3)
{
  __int64 *v3; // rcx
  __int128 v4; // xmm1
  __int64 v5; // r8
  __int64 v6; // rcx
  _OWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a1;
  v4 = a2[1];
  v5 = *a3;
  v8[0] = *a2;
  v6 = *v3;
  v8[1] = v4;
  return (unsigned __int8)sub_18030B97C(v6, v8, v5) != 0;
}
