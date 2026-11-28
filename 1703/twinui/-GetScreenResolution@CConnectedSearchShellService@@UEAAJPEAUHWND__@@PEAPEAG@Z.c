/*
 * XREFs of ?GetScreenResolution@CConnectedSearchShellService@@UEAAJPEAUHWND__@@PEAPEAG@Z @ 0x18020F4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetScreenResolution(
        CConnectedSearchShellService *this,
        HWND__ *hwnd,
        wchar_t **ppszScreenResolution)
{
  int SystemMetrics; // eax
  __int64 v7; // rbx
  int v8; // ebx
  wchar_t *pszStringData; // rax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+30h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszScreenResolution; // [rsp+38h] [rbp-38h] BYREF
  tagRECT rcDisplay; // [rsp+50h] [rbp-20h] BYREF

  *ppszScreenResolution = 0LL;
  rcDisplay.left = 0;
  rcDisplay.top = 0;
  rcDisplay.bottom = GetSystemMetrics(1);
  SystemMetrics = GetSystemMetrics(0);
  rcDisplay.right = SystemMetrics;
  if ( !hwnd )
    goto LABEL_7;
  v7 = *(_QWORD *)&this->_viewMode;
  if ( !v7 )
    goto LABEL_7;
  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  v8 = (*(__int64 (__fastcall **)(__int64, HWND__ *, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))(*(_QWORD *)v7 + 88LL))(
         v7,
         hwnd,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &spMonitor);
  if ( v8 >= 0 )
    v8 = spMonitor.ptr_->GetDisplayRect(spMonitor.ptr_, &rcDisplay);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  if ( v8 >= 0 )
  {
    SystemMetrics = rcDisplay.right;
LABEL_7:
    memset(&spszScreenResolution, 0, sizeof(spszScreenResolution));
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &spszScreenResolution,
           L"%d,%d",
           (unsigned int)(rcDisplay.bottom - rcDisplay.top),
           (unsigned int)(SystemMetrics - rcDisplay.left));
    if ( v8 >= 0 )
    {
      pszStringData = spszScreenResolution._pszStringData;
      memset(&spszScreenResolution, 0, sizeof(spszScreenResolution));
      *ppszScreenResolution = pszStringData;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScreenResolution);
  }
  return (unsigned int)v8;
}
