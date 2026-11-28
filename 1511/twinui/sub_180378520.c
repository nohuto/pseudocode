/*
 * XREFs of sub_180378520 @ 0x180378520
 * Callers:
 *     sub_18037840C @ 0x18037840C (sub_18037840C.c)
 * Callees:
 *     sub_18037847C @ 0x18037847C (sub_18037847C.c)
 */

__int64 __fastcall sub_180378520(__int64 a1, unsigned int a2, const wchar_t *a3, __int64 a4)
{
  if ( wcsspn(a3, L"0123456789.") == a4 )
    return sub_18037847C(a1, a2, a3, a4);
  else
    return 2147500037LL;
}
