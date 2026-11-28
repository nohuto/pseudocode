/*
 * XREFs of ULongLongMult @ 0x180023414
 * Callers:
 *     EnumResourceNamesInternal @ 0x180022610 (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180084294 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800D6B10 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall ULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  ULONGLONG v4; // rcx
  HRESULT result; // eax

  v4 = ullMultiplicand * ullMultiplier;
  result = 0;
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    *pullResult = v4;
  }
  else
  {
    *pullResult = -1LL;
    return -2147024362;
  }
  return result;
}
