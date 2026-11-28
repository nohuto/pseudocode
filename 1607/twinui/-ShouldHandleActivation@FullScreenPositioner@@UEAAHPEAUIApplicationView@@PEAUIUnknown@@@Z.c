/*
 * XREFs of ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180090E60
 * Callers:
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7800 (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 * Callees:
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180150C30 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801824AC (-IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall FullScreenPositioner::ShouldHandleActivation(
        FullScreenPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  BOOL v5; // ebx
  __int64 (__fastcall *v6)(CWinRTApplicationView *__hidden, unsigned __int16 **); // rax
  int AppUserModelId; // eax
  DataPersistence::CDataPersistence *v8; // rcx
  __int64 (__fastcall *v9)(DataPersistence::CDataPersistence *__hidden, const unsigned __int16 *, enum PREFERRED_LAUNCH_WINDOWING_MODE *); // rax
  int v10; // eax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  int v15; // [rsp+78h] [rbp+28h] BYREF

  if ( FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(a2, a2) )
  {
    return 1;
  }
  else
  {
    v5 = 0;
    pv = 0LL;
    v13 = -1LL;
    v14 = -1LL;
    v6 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, unsigned __int16 **))(*(_QWORD *)a2 + 112LL);
    if ( v6 == CWinRTApplicationView::GetAppUserModelId )
      AppUserModelId = CWinRTApplicationView::GetAppUserModelId(a2, (unsigned __int16 **)&pv);
    else
      AppUserModelId = v6(a2, (unsigned __int16 **)&pv);
    if ( AppUserModelId >= 0 )
    {
      v8 = (DataPersistence::CDataPersistence *)*((_QWORD *)this + 13);
      v9 = *(__int64 (__fastcall **)(DataPersistence::CDataPersistence *__hidden, const unsigned __int16 *, enum PREFERRED_LAUNCH_WINDOWING_MODE *))(*(_QWORD *)v8 + 24LL);
      v10 = v9 == DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode
          ? DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
              v8,
              (const unsigned __int16 *)pv,
              (enum PREFERRED_LAUNCH_WINDOWING_MODE *)&v15)
          : v9(v8, (const unsigned __int16 *)pv, (enum PREFERRED_LAUNCH_WINDOWING_MODE *)&v15);
      if ( v10 >= 0 )
        v5 = v15 == 2;
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v13 = 0LL;
    v14 = 0LL;
  }
  return v5;
}
