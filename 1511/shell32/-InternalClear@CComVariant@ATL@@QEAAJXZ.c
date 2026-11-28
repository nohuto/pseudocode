/*
 * XREFs of ?InternalClear@CComVariant@ATL@@QEAAJXZ @ 0x1803FB500
 * Callers:
 *     ?_LoadManifestForPackage@CPackageInformation@@AEAAJPEBGPEAPEAUIXMLDOMDocument@@@Z @ 0x1803FF6FC (-_LoadManifestForPackage@CPackageInformation@@AEAAJPEBGPEAPEAUIXMLDOMDocument@@@Z.c)
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x1804519B0 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall ATL::CComVariant::InternalClear(VARIANTARG *this)
{
  HRESULT result; // eax

  if ( this->vt == 4095 )
    this->vt = 8;
  result = VariantClear(this);
  if ( result < 0 )
  {
    this->lVal = result;
    this->vt = 10;
  }
  return result;
}
