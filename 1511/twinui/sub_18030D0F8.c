/*
 * XREFs of sub_18030D0F8 @ 0x18030D0F8
 * Callers:
 *     sub_180318560 @ 0x180318560 (sub_180318560.c)
 *     sub_18032C824 @ 0x18032C824 (sub_18032C824.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030D0F8(__int64 *a1, unsigned __int64 a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm1

  result = 2147650721LL;
  if ( a2 < a1[1] )
  {
    v4 = *a1;
    v5 = 32 * a2;
    *a3 = *(_OWORD *)(v5 + *a1);
    v6 = *(_OWORD *)(v5 + v4 + 16);
    result = 0LL;
    a3[1] = v6;
  }
  return result;
}
