/*
 * XREFs of ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180471E38
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BA6D0 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_SafeDestroyElement(DirectUI::Element **ppElement)
{
  DirectUI::Element *v2; // rcx

  v2 = *ppElement;
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 1);
    *ppElement = 0LL;
  }
}
