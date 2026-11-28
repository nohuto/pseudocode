/*
 * XREFs of sub_180454BF0 @ 0x180454BF0
 * Callers:
 *     sub_18044FDB4 @ 0x18044FDB4 (sub_18044FDB4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_180431100 @ 0x180431100 (sub_180431100.c)
 */

__int64 __fastcall sub_180454BF0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v4; // r9
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  _QWORD *v8; // r8
  _DWORD *v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11

  result = sub_180117F00(a1 + 8, a2, a3);
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(v4, dword_1806CA3D8) )
    {
      *v6 = v7;
      return 0LL;
    }
    else
    {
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
        return sub_180431100(v11 + 232, v9);
    }
  }
  return result;
}
