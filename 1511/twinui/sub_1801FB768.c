/*
 * XREFs of sub_1801FB768 @ 0x1801FB768
 * Callers:
 *     sub_1801FB998 @ 0x1801FB998 (sub_1801FB998.c)
 *     sub_1801FBA18 @ 0x1801FBA18 (sub_1801FBA18.c)
 *     sub_1801FBA98 @ 0x1801FBA98 (sub_1801FBA98.c)
 *     sub_1803CD558 @ 0x1803CD558 (sub_1803CD558.c)
 *     sub_1803D0474 @ 0x1803D0474 (sub_1803D0474.c)
 *     sub_180412DE0 @ 0x180412DE0 (sub_180412DE0.c)
 *     sub_180412E60 @ 0x180412E60 (sub_180412E60.c)
 *     sub_180412EE0 @ 0x180412EE0 (sub_180412EE0.c)
 *     sub_180412F60 @ 0x180412F60 (sub_180412F60.c)
 *     sub_180412FE0 @ 0x180412FE0 (sub_180412FE0.c)
 *     sub_180465004 @ 0x180465004 (sub_180465004.c)
 *     sub_1804FFC28 @ 0x1804FFC28 (sub_1804FFC28.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1801FB768(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( sub_180095C50(a2, &xmmword_1806A9D88) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806A9DE0) )
    {
      *v7 = v9;
    }
    else if ( sub_180095C50(v6, dword_1806A7530) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
