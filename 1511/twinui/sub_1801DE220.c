/*
 * XREFs of sub_1801DE220 @ 0x1801DE220
 * Callers:
 *     sub_1801F6B34 @ 0x1801F6B34 (sub_1801F6B34.c)
 *     sub_1801F6BF8 @ 0x1801F6BF8 (sub_1801F6BF8.c)
 *     sub_1801F6CBC @ 0x1801F6CBC (sub_1801F6CBC.c)
 *     sub_1801F6D80 @ 0x1801F6D80 (sub_1801F6D80.c)
 *     sub_180265AEC @ 0x180265AEC (sub_180265AEC.c)
 *     sub_180265BB0 @ 0x180265BB0 (sub_180265BB0.c)
 *     sub_180265C74 @ 0x180265C74 (sub_180265C74.c)
 *     sub_180265D38 @ 0x180265D38 (sub_180265D38.c)
 *     sub_180265DFC @ 0x180265DFC (sub_180265DFC.c)
 *     sub_18042C5A4 @ 0x18042C5A4 (sub_18042C5A4.c)
 *     sub_18042C67C @ 0x18042C67C (sub_18042C67C.c)
 *     sub_180431078 @ 0x180431078 (sub_180431078.c)
 *     sub_180431134 @ 0x180431134 (sub_180431134.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 */

__int64 __fastcall sub_1801DE220(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, dword_1805FD878) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1805FD8E8) || sub_180095C50(v6, dword_1805FD918) )
      *v7 = v9;
    else
      return (unsigned int)sub_180096AA0(v9 + 8, v10, v7);
    return v8;
  }
}
