/*
 * XREFs of sub_18050B6F0 @ 0x18050B6F0
 * Callers:
 *     sub_18050BDE0 @ 0x18050BDE0 (sub_18050BDE0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18050B6F0(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  __int64 result; // rax
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r10
  __int64 v9; // r11
  _QWORD *v10; // r8
  __int64 v11; // r11
  _DWORD *v12; // rcx

  if ( sub_180095C50(a2, dword_1805EF050) )
    goto LABEL_2;
  if ( sub_180095C50(v2, dword_1805FD660) )
  {
    *v7 = v9;
LABEL_5:
    result = 0LL;
    goto LABEL_9;
  }
  if ( sub_180095C50(v6, dword_1805FD670) )
  {
    *v10 = v11 + 8;
    goto LABEL_5;
  }
  result = 2147500034LL;
LABEL_9:
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(v8, dword_1806D43A8) || sub_180095C50(v12, dword_1805FD670) )
    {
LABEL_2:
      *v3 = v4;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
