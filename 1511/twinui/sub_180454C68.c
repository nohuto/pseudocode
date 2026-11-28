/*
 * XREFs of sub_180454C68 @ 0x180454C68
 * Callers:
 *     sub_180454B84 @ 0x180454B84 (sub_180454B84.c)
 *     sub_180454D04 @ 0x180454D04 (sub_180454D04.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 */

__int64 __fastcall sub_180454C68(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v4; // r9
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  _QWORD *v8; // r8
  _DWORD *v9; // r9
  __int64 v10; // r10
  _DWORD *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r10

  result = sub_180117F00(a1 + 8, a2, a3);
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(v4, dword_1806CA3D8) )
    {
LABEL_8:
      *v6 = v7;
      return 0LL;
    }
    if ( sub_180095C50(v5, &xmmword_18061FC40) )
    {
      *v8 = v10 + 8;
      result = 0LL;
    }
    else
    {
      result = 2147500034LL;
    }
    if ( (int)result < 0 )
    {
      if ( sub_180095C50(v9, dword_1806CA3F8) )
        goto LABEL_8;
      if ( sub_180095C50(v11, &stru_180621730) )
      {
        *v12 = v13 + 8;
        return 0LL;
      }
      return 2147500034LL;
    }
  }
  return result;
}
