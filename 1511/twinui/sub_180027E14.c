/*
 * XREFs of sub_180027E14 @ 0x180027E14
 * Callers:
 *     sub_180027D00 @ 0x180027D00 (sub_180027D00.c)
 *     sub_180044284 @ 0x180044284 (sub_180044284.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180027E14(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  __int64 v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _DWORD *v14; // r10
  _QWORD *v15; // r8
  __int64 v16; // r11

  if ( (unsigned int)sub_180095C50(a2, &unk_1805F6EC8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( (unsigned int)sub_180095C50(v2, &unk_1805F6ED8)
      || (unsigned int)sub_180095C50(v5, &unk_1805F6EE8)
      || (unsigned int)sub_180095C50(v9, &unk_1805F6EF8)
      || (unsigned int)sub_180095C50(v10, &unk_1805F6F68)
      || (unsigned int)sub_180095C50(v11, &unk_1805F6F38)
      || (unsigned int)sub_180095C50(v12, &xmmword_1805F6F08)
      || *v14 == 659858260 && v14[1] == 1246385869 && v14[2] == 636284320 && v14[3] == -1210677142 )
    {
      *v6 = v8;
    }
    else if ( (unsigned int)sub_180095C50(v13, &unk_1805F6F78) )
    {
      *v15 = v16 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}
