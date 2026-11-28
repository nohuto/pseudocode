/*
 * XREFs of sub_18010B4C0 @ 0x18010B4C0
 * Callers:
 *     sub_18010AC50 @ 0x18010AC50 (sub_18010AC50.c)
 *     sub_180142990 @ 0x180142990 (sub_180142990.c)
 *     sub_1801DDB20 @ 0x1801DDB20 (sub_1801DDB20.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 */

__int64 __fastcall sub_18010B4C0(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r11
  _DWORD *v9; // r10

  if ( sub_180095C50(a2, &xmmword_18060B328) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &dword_18060B150) || sub_180095C50(v5, &dword_18060B130) )
      *v6 = v8;
    else
      return (unsigned int)sub_180096AA0(v8 + 8, v9, v6);
    return v7;
  }
}
