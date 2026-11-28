/*
 * XREFs of sub_18001053C @ 0x18001053C
 * Callers:
 *     sub_18001063C @ 0x18001063C (sub_18001063C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18001053C(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  __int64 v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _QWORD *v9; // r8
  __int64 v10; // r10

  if ( (unsigned int)sub_180095C50(a2, &unk_1805EFB50) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( (unsigned int)sub_180095C50(v2, &unk_1805EFC20) )
    {
      *v6 = v8;
    }
    else if ( (unsigned int)sub_180095C50(v5, &unk_1805EFC10) )
    {
      *v9 = v10 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}
