/*
 * XREFs of sub_1801DD48C @ 0x1801DD48C
 * Callers:
 *     sub_180145044 @ 0x180145044 (sub_180145044.c)
 *     sub_1801DD400 @ 0x1801DD400 (sub_1801DD400.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180121310 @ 0x180121310 (sub_180121310.c)
 */

__int64 __fastcall sub_1801DD48C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  int *v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // r11
  _DWORD *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // r8
  __int64 v12; // r9

  result = sub_180096AA0(a1, a2, a3);
  if ( (int)result < 0 )
  {
    result = sub_180121310(v5 + 24, v4, v6);
    if ( (int)result < 0 )
    {
      if ( sub_180095C50(v7, dword_1805F4840) )
      {
        *v9 = v10;
        return 0LL;
      }
      if ( sub_180095C50(v8, dword_1805F4850) )
      {
        *v11 = v12 + 8;
        return 0LL;
      }
      return 2147500034LL;
    }
  }
  return result;
}
