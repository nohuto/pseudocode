/*
 * XREFs of ?GetTargetDeviceId@CDevicesFlow@@UEAAJPEAPEAG@Z @ 0x1803BF3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::GetTargetDeviceId(CDevicesFlow *this, wchar_t **pszTargetDeviceId)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spPrintTask; // rcx

  *pszTargetDeviceId = 0LL;
  p_spPrintTask = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spPrintTask;
  if ( p_spPrintTask->_pszStringData )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             p_spPrintTask,
             pszTargetDeviceId);
  else
    return 2147943568LL;
}
