/*
 * XREFs of sub_1800FDF54 @ 0x1800FDF54
 * Callers:
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1803F15F0 @ 0x1803F15F0 (sub_1803F15F0.c)
 */

__int64 __fastcall sub_1800FDF54(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // r10
  __int64 v8; // r11

  if ( sub_180095C50(a2, dword_1805F99D0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1805F99E0) )
      *v5 = v7;
    else
      return (unsigned int)sub_1803F15F0(v7 + 8, v8);
    return v6;
  }
}
