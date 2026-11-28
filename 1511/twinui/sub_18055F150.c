/*
 * XREFs of sub_18055F150 @ 0x18055F150
 * Callers:
 *     sub_180550864 @ 0x180550864 (sub_180550864.c)
 * Callees:
 *     CoInitializeEx @ 0x18014BBA2 (CoInitializeEx.c)
 */

HRESULT sub_18055F150()
{
  HRESULT result; // eax

  result = CoInitializeEx(0LL, 6u);
  if ( result == 1 )
    return 0;
  if ( result != -2147417850 )
    return result;
  result = CoInitializeEx(0LL, 4u);
  if ( result == 1 )
    return 0;
  if ( result == -2147417850 )
    return 1;
  return result;
}
