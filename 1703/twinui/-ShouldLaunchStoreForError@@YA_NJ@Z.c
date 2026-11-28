/*
 * XREFs of ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x180197178
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180196430 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801966E0 (-CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ShouldLaunchStoreForError(HRESULT hr)
{
  return hr == -2147009284 || hr == -2147217664 || hr == -2147217656;
}
