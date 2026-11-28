/*
 * XREFs of sub_180430DA0 @ 0x180430DA0
 * Callers:
 *     sub_18042C0CC @ 0x18042C0CC (sub_18042C0CC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180116C80 @ 0x180116C80 (sub_180116C80.c)
 */

__int64 __fastcall sub_180430DA0(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  __int64 v3; // r8
  _QWORD *v4; // r9
  __int64 result; // rax
  __int64 v6; // r8
  _QWORD *v7; // r9
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_180095C50(a2, &xmmword_18061F330) )
  {
    *v4 = v3;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806C9ED0) )
    {
      *v7 = v6 + 8;
      result = 0LL;
    }
    else
    {
      result = 2147500034LL;
    }
    if ( (int)result < 0 )
      return sub_180116C80(v8, v9);
  }
  return result;
}
