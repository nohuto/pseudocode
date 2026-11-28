/*
 * XREFs of sub_18049CC98 @ 0x18049CC98
 * Callers:
 *     sub_18049D250 @ 0x18049D250 (sub_18049D250.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 */

__int64 __fastcall sub_18049CC98(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // r9
  __int64 v8; // r11
  __int64 result; // rax
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( sub_180095C50(a2, dword_1805EFBF0) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( sub_180095C50(v2, dword_1806CF8E0) || sub_180095C50(v5, &dword_1805EFB50) )
  {
    *v6 = v8;
    result = 0LL;
  }
  else
  {
    result = sub_180117F00(v8 + 8, v7, v6);
  }
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(v7, &stru_1806CF8F0) )
    {
      *v10 = v11 + 112;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
