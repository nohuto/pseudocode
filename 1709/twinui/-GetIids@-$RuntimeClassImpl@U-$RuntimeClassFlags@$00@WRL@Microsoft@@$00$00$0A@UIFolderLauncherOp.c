/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@UILauncherViewOptions@56@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FFDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return CFolderLauncherOptions::GetIids((CFolderLauncherOptions *)(a1 - 16), a2, a3);
}
