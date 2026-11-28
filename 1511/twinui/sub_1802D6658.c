/*
 * XREFs of sub_1802D6658 @ 0x1802D6658
 * Callers:
 *     sub_1802D76D0 @ 0x1802D76D0 (sub_1802D76D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1802D6728 @ 0x1802D6728 (sub_1802D6728.c)
 *     sub_1802D6798 @ 0x1802D6798 (sub_1802D6798.c)
 */

__int64 __fastcall sub_1802D6658(__int64 a1, _DWORD *a2)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r9
  _DWORD *v13; // rcx

  if ( sub_180095C50(a2, dword_1806B7280) )
  {
    *v5 = a1;
    return 0LL;
  }
  if ( sub_180095C50(v4, dword_1806B7230) || sub_180095C50(v7, dword_1806B7240) )
  {
    *v8 = v9;
    result = 0LL;
  }
  else
  {
    result = sub_1802D6798(v9 + 8, a2);
  }
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(a2, dword_1806B7250)
      || sub_180095C50(v10, dword_1806B4A48)
      || sub_180095C50(v13, dword_1806A9FB8) )
    {
      *v11 = v12;
      return 0LL;
    }
    return sub_1802D6728(v12 + 8, a2);
  }
  return result;
}
