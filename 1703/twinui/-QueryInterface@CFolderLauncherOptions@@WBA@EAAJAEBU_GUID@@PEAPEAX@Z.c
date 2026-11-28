/*
 * XREFs of ?QueryInterface@CFolderLauncherOptions@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012B730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderLauncherOptions::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::IFolderLauncherOptions,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
           (CFolderLauncherOptions *)(a1 - 16),
           a2,
           a3);
}
