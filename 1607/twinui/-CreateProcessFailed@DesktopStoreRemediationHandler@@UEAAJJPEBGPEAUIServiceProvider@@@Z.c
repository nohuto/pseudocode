/*
 * XREFs of ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180281FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180574138 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::CreateProcessFailed(
        DesktopStoreRemediationHandler *this,
        int a2,
        const unsigned __int16 *a3,
        struct IServiceProvider *a4)
{
  _DWORD v5[6]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = 0;
  return MaybeShowActivationErrorPopupIfCritical(
           a2,
           PackageOrigin_Unknown,
           a3,
           (enum ACTIVATIONERROR_DISMISS_METHOD *)v5);
}
