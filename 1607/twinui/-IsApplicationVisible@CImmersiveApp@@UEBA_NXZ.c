/*
 * XREFs of ?IsApplicationVisible@CImmersiveApp@@UEBA_NXZ @ 0x180097470
 * Callers:
 *     ?IsApplicationVisibleSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18007C060 (-IsApplicationVisibleSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?IsVisible@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099C90 (-IsVisible@CImmersiveApp@@UEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CImmersiveApp::IsApplicationVisible(CImmersiveApp *this)
{
  return (*((_BYTE *)this + 384) & 4) != 0;
}
