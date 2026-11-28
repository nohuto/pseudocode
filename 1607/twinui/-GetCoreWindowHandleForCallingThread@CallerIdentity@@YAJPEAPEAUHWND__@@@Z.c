/*
 * XREFs of ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1805921DC
 * Callers:
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1802B68B4 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1802CA5A4 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1802D2558 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18032CE6C (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x180407444 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?get_ImageLocation@CSplashScreenEvents@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x18051B770 (-get_ImageLocation@CSplashScreenEvents@@UEAAJPEAURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180592114 (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCallingThread(CallerIdentity *this, HWND *a2)
{
  CallerIdentity *v3; // rcx
  void **v4; // r8
  int CoreWindowForCallingThread; // ebx
  struct _GUID v7; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  *(_QWORD *)&v7.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  CoreWindowForCallingThread = CallerIdentity::GetCoreWindowForCallingThread(v3, &v7, v4);
  if ( CoreWindowForCallingThread >= 0 )
    CoreWindowForCallingThread = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&v7.Data1 + 24LL))(
                                   *(_QWORD *)&v7.Data1,
                                   this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)CoreWindowForCallingThread;
}
