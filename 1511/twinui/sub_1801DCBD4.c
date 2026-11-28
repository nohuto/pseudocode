/*
 * XREFs of sub_1801DCBD4 @ 0x1801DCBD4
 * Callers:
 *     sub_1800D8068 @ 0x1800D8068 (sub_1800D8068.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 */

__int64 __fastcall sub_1801DCBD4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // r11
  _DWORD *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // r8
  __int64 v12; // r9

  result = sub_180117F00(a1, a2, a3);
  if ( (int)result < 0 )
  {
    result = sub_180117E80(v5 + 16, v4, v6);
    if ( (int)result < 0 )
    {
      if ( sub_180095C50(v7, &dword_1805F5258) )
      {
        *v9 = v10;
        return 0LL;
      }
      if ( sub_180095C50(v8, &xmmword_1805F5268) )
      {
        *v11 = v12 + 8;
        return 0LL;
      }
      return 2147500034LL;
    }
  }
  return result;
}
