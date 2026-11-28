/*
 * XREFs of sub_18026B180 @ 0x18026B180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18026B180(__int64 a1, const WCHAR *a2, void **a3)
{
  unsigned int v5; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147024809;
  if ( CompareStringOrdinal(a2, -1, L"DisplayData", -1, 1) == 2 )
  {
    propvar.hVal.QuadPart = (LONGLONG)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 88), 0LL);
    propvar.vt = 31;
    return (unsigned int)PropVariantToWinRTPropertyValue(&propvar, &stru_1805EED80, a3);
  }
  return v5;
}
