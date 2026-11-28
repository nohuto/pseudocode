/*
 * XREFs of ?PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z @ 0x180144EFC
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x1801456BC (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PropVariantGetStringElemCast(
        const struct tagPROPVARIANT *a1,
        __int64 a2,
        const unsigned __int16 **a3)
{
  VARTYPE vt; // ax
  __int16 v4; // ax
  unsigned int v5; // edx
  LONG rgIndices[6]; // [rsp+20h] [rbp-18h] BYREF

  vt = a1->vt;
  rgIndices[0] = 0;
  v4 = vt & 0xFFF;
  *a3 = 0LL;
  v5 = -2147024809;
  if ( v4 == 31 || v4 == 8 )
  {
    if ( (a1->vt & 0x1000) != 0 )
    {
      *a3 = (const unsigned __int16 *)*a1->cabstr.pElems;
      return 0;
    }
    if ( (a1->vt & 0x2000) != 0 )
    {
      return (unsigned int)SafeArrayGetElement(a1->parray, rgIndices, a3);
    }
    else if ( (a1->vt & 0xF000) == 0 )
    {
      *a3 = a1->puiVal;
      return 0;
    }
  }
  return v5;
}
