/*
 * XREFs of ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180490D74
 * Callers:
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x18018E08C (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1801A08F0 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1801A9200 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x180212354 (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802CE7D0 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?get_ImageLocation@CSplashScreenEvents@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x180409C70 (-get_ImageLocation@CSplashScreenEvents@@UEAAJPEAURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180490CB4 (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCallingThread(HWND__ **phwnd)
{
  const _GUID *v2; // rcx
  int CoreWindowForCallingThread; // ebx
  Microsoft::WRL::ComPtr<ICoreWindowInterop> spWindowInterop; // [rsp+30h] [rbp+8h] BYREF

  *phwnd = 0LL;
  spWindowInterop.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowInterop);
  CoreWindowForCallingThread = CallerIdentity::GetCoreWindowForCallingThread(v2, (void **)&spWindowInterop.ptr_);
  if ( CoreWindowForCallingThread >= 0 )
    CoreWindowForCallingThread = spWindowInterop.ptr_->get_WindowHandle(spWindowInterop.ptr_, phwnd);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowInterop);
  return (unsigned int)CoreWindowForCallingThread;
}
