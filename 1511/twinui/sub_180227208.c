/*
 * XREFs of sub_180227208 @ 0x180227208
 * Callers:
 *     sub_180227108 @ 0x180227108 (sub_180227108.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180095E90 @ 0x180095E90 (sub_180095E90.c)
 */

__int64 __fastcall sub_180227208(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  __int64 result; // rax
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  _QWORD *v11; // r8
  __int64 v12; // r11

  if ( sub_180095C50(a2, &dword_1805F6828) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( sub_180095C50(v2, &dword_1805EED60) )
  {
    *v7 = v10;
LABEL_5:
    result = 0LL;
    goto LABEL_9;
  }
  if ( sub_180095C50(v6, &xmmword_1806AB7E8) )
  {
    *v11 = v12 + 8;
    goto LABEL_5;
  }
  result = 2147500034LL;
LABEL_9:
  if ( (int)result < 0 )
    return sub_180095E90(v9 + 48, v8);
  return result;
}
