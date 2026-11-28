/*
 * XREFs of ?OnDestroy@CSplashScreenElement@@UEAAXXZ @ 0x18002C280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSplashScreenElement::OnDestroy(CSplashScreenElement *this)
{
  char *v2; // rcx

  v2 = (char *)this + 192;
  if ( *(_QWORD *)v2 )
  {
    *(_QWORD *)(*(_QWORD *)v2 + 64LL) = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2);
  }
  DirectUI::Element::OnDestroy(this);
}
