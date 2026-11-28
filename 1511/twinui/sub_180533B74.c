/*
 * XREFs of sub_180533B74 @ 0x180533B74
 * Callers:
 *     sub_180531520 @ 0x180531520 (sub_180531520.c)
 *     sub_180533BB8 @ 0x180533BB8 (sub_180533BB8.c)
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_1805321D4 @ 0x1805321D4 (sub_1805321D4.c)
 */

char __fastcall sub_180533B74(__int64 a1, _DWORD *a2)
{
  _OWORD *v2; // rdx
  _OWORD *v3; // r8
  __int64 v4; // r9
  char v5; // bl

  v5 = 0;
  if ( !sub_1801380D4(a2, (_DWORD *)(a1 + 232)) )
  {
    v5 = 1;
    *v2 = *v3;
    sub_1805321D4(v4);
  }
  return v5;
}
