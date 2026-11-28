/*
 * XREFs of sub_1804A0B28 @ 0x1804A0B28
 * Callers:
 *     sub_1804A0E84 @ 0x1804A0E84 (sub_1804A0E84.c)
 * Callees:
 *     sub_1804A07FC @ 0x1804A07FC (sub_1804A07FC.c)
 *     sub_1804A0954 @ 0x1804A0954 (sub_1804A0954.c)
 *     sub_1804A0A34 @ 0x1804A0A34 (sub_1804A0A34.c)
 *     sub_1804A0B84 @ 0x1804A0B84 (sub_1804A0B84.c)
 *     sub_1804A11E8 @ 0x1804A11E8 (sub_1804A11E8.c)
 *     sub_180596678 @ 0x180596678 (sub_180596678.c)
 */

__int64 __fastcall sub_1804A0B28(__int64 a1)
{
  __int64 result; // rax

  if ( (unsigned __int8)sub_180596678() )
  {
    result = sub_1804A11E8(a1, L"idStartMenuSettings", 0LL);
    goto LABEL_6;
  }
  result = sub_1804A07FC(a1);
  if ( (int)result >= 0 )
  {
    result = sub_1804A0A34(a1);
    if ( (int)result >= 0 )
    {
      result = sub_1804A0954(a1);
LABEL_6:
      if ( (int)result >= 0 )
        return sub_1804A0B84(a1);
    }
  }
  return result;
}
