/*
 * XREFs of sub_1801FB6C8 @ 0x1801FB6C8
 * Callers:
 *     sub_1801F6E44 @ 0x1801F6E44 (sub_1801F6E44.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180116C80 @ 0x180116C80 (sub_180116C80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 */

__int64 __fastcall sub_1801FB6C8(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  _DWORD *v4; // r10
  __int64 v5; // r11
  __int64 result; // rax
  _QWORD *v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // r10
  _DWORD *v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // r8
  _QWORD *v13; // r8

  if ( sub_180095C50(a2, &stru_18061F480) )
  {
    *v3 = v5;
    result = 0LL;
LABEL_11:
    if ( (int)result < 0 )
      return sub_180116C80(v5 + 112, v4);
    return result;
  }
  if ( sub_180095C50(v2, &xmmword_18061FC40) )
  {
    *v7 = v8;
    result = 0LL;
  }
  else
  {
    result = sub_180117F00(v8 + 8, v9, v7);
    if ( (int)result >= 0 )
      return result;
    result = sub_180096AA0(v11 + 32, v10, v12);
  }
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(v9, &xmmword_1806A7550) )
    {
      *v13 = v5 + 80;
      return 0LL;
    }
    result = 2147500034LL;
    goto LABEL_11;
  }
  return result;
}
