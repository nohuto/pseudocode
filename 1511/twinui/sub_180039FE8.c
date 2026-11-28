/*
 * XREFs of sub_180039FE8 @ 0x180039FE8
 * Callers:
 *     sub_180039F6C @ 0x180039F6C (sub_180039F6C.c)
 * Callees:
 *     <none>
 */

bool sub_180039FE8()
{
  DWORD v0; // eax

  v0 = pdwReturnedProductType;
  if ( !pdwReturnedProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &pdwReturnedProductType);
    v0 = pdwReturnedProductType;
  }
  return v0 == 119;
}
