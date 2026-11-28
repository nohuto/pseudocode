/*
 * XREFs of ?IsVisible@CFrameApplicationPresentation@@UEBA_NXZ @ 0x1800BBD10
 * Callers:
 *     ?Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z @ 0x1800BA3B0 (-Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFrameApplicationPresentation::IsVisible(CFrameApplicationPresentation *this)
{
  return *((_BYTE *)this + 44);
}
