/*
 * XREFs of sub_180520CB0 @ 0x180520CB0
 * Callers:
 *     sub_180520464 @ 0x180520464 (sub_180520464.c)
 * Callees:
 *     sub_180520F58 @ 0x180520F58 (sub_180520F58.c)
 */

__int64 __fastcall sub_180520CB0(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi

  LOBYTE(a3) = 1;
  v4 = sub_180520F58(a1, L"idLeftButton", a3, a1 + 272);
  if ( v4 >= 0 )
  {
    v4 = sub_180520F58(a1, L"idRightButton", 0LL, a1 + 280);
    if ( v4 >= 0 )
    {
      *(_WORD *)(a1 + 218) = StrToID(L"idLeftButton");
      *(_WORD *)(a1 + 216) = StrToID(L"idRightButton");
    }
  }
  return (unsigned int)v4;
}
