/*
 * XREFs of sub_180423DC0 @ 0x180423DC0
 * Callers:
 *     sub_180423E3C @ 0x180423E3C (sub_180423E3C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 */

__int64 __fastcall sub_180423DC0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v4; // r10
  _QWORD *v5; // r8
  _DWORD *v6; // r10
  __int64 v7; // r11
  __int64 v8; // rax
  _DWORD *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r9
  __int64 v12; // r9

  result = sub_180096AA0(a1, a2, a3);
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(v4, &xmmword_1806A8A50) )
    {
      v8 = v7 + 24;
LABEL_4:
      *v5 = v8;
      return 0LL;
    }
    if ( sub_180095C50(v6, &xmmword_1806A8B98) )
    {
      *v10 = v11;
      return 0LL;
    }
    if ( sub_180095C50(v9, &xmmword_1806A90E8) )
    {
      v8 = v12 + 8;
      goto LABEL_4;
    }
    return 2147500034LL;
  }
  return result;
}
