/*
 * XREFs of ?IsApplicationForeground@CImmersiveApp@@UEBA_NXZ @ 0x180097430
 * Callers:
 *     ?IsForeground@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099C20 (-IsForeground@CImmersiveApp@@UEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveApp::IsApplicationForeground(CImmersiveApp *this)
{
  return (unsigned __int8)(*((_BYTE *)this + 384) & 2) >> 1;
}
