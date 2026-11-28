/*
 * XREFs of ?PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z @ 0x180367AC0
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x180367C30 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 *     ?Commit@CSecurityOwnerPropertyStore@@UEAAJXZ @ 0x1804A4430 (-Commit@CSecurityOwnerPropertyStore@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall PropVariantGetStringElemCast(const struct tagPROPVARIANT *a1, __int64 a2, BSTR *a3)
{
  VARTYPE vt; // ax
  __int16 v5; // ax
  unsigned int v6; // ecx
  LONG rgIndices[4]; // [rsp+20h] [rbp-28h] BYREF

  vt = a1->vt;
  rgIndices[0] = 0;
  *a3 = 0LL;
  v5 = vt & 0xFFF;
  v6 = -2147024809;
  if ( v5 == 31 || v5 == 8 )
  {
    if ( (a1->vt & 0x1000) != 0 )
    {
      *a3 = *a1->cabstr.pElems;
      return 0;
    }
    if ( (a1->vt & 0x2000) != 0 )
    {
      return (unsigned int)SafeArrayGetElement(a1->parray, rgIndices, a3);
    }
    else if ( (a1->vt & 0xF000) == 0 )
    {
      *a3 = a1->bstrVal;
      return 0;
    }
  }
  return v6;
}
