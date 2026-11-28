/*
 * XREFs of ?GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z @ 0x1804D0FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSourceViewSizePreference::GetAppUserModelId(CSourceViewSizePreference *this, wchar_t **ppszAppId)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
           ppszAppId);
}
