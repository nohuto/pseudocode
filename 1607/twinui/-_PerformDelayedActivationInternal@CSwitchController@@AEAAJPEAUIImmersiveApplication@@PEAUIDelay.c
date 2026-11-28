/*
 * XREFs of ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x1800E01F0
 * Callers:
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x1800DFE98 (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?PerformDelayedActivation@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x1802B9850 (-PerformDelayedActivation@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActi.c)
 *     ?RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z @ 0x1802B9860 (-RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetMonitor@CImmersiveApp@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180098F10 (-GetMonitor@CImmersiveApp@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$?0UIUnknown@@@CMarshaledInterface@@QEAA@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C059C (--$-0UIUnknown@@@CMarshaledInterface@@QEAA@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$AddTask@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_lambda_13c76fda1fdc91edad0341cc6a21f570_@@@Z @ 0x18014F464 (--$AddTask@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_l.c)
 *     _lambda_13c76fda1fdc91edad0341cc6a21f570_::__lambda_13c76fda1fdc91edad0341cc6a21f570_ @ 0x18014FD98 (_lambda_13c76fda1fdc91edad0341cc6a21f570_--__lambda_13c76fda1fdc91edad0341cc6a21f570_.c)
 *     ??0?$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z @ 0x18014FDC8 (--0-$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::_PerformDelayedActivationInternal(
        CSwitchController *this,
        struct IImmersiveApplication *a2,
        struct IDelayedAppActivation *a3,
        struct ISplashScreen *a4)
{
  int v4; // ebx
  struct IImmersiveMonitor *v9; // rbx
  SizeConversionViewInfo *v10; // rax
  SizeConversionViewInfo *v11; // rax
  __int64 v12; // rdx
  __int64 (__fastcall *v14)(CImmersiveApp *, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  struct IImmersiveMonitor *v16; // [rsp+20h] [rbp-60h] BYREF
  SizeConversionViewInfo *v17; // [rsp+28h] [rbp-58h] BYREF
  SizeConversionViewInfo *v18[2]; // [rsp+30h] [rbp-50h] BYREF
  SizeConversionViewInfo *v19[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v21[8]; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp-18h] BYREF
  int v23; // [rsp+A8h] [rbp+28h] BYREF

  v4 = 0;
  v16 = 0LL;
  if ( !a2
    || ((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16),
         v14 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL),
         v14 != CImmersiveApp::GetMonitor)
      ? (Monitor = v14(a2, &v16))
      : (Monitor = CImmersiveApp::GetMonitor(a2, &v16)),
        v4 = Monitor,
        Monitor >= 0) )
  {
    v17 = 0LL;
    if ( a4 )
      v4 = CMarshaledInterface::Marshal(
             (__int64 *)&v17,
             (__int64)&GUID_0e0da070_2224_4934_8090_041f7ff223eb,
             (__int64)a4,
             2);
    if ( v4 >= 0 )
    {
      CMarshaledInterface::CMarshaledInterface(v19, (__int64)a3);
      v9 = v16;
      v10 = 0LL;
      if ( v19[0] )
        v10 = a3;
      v19[1] = v10;
      CMarshaledInterface::CMarshaledInterface(v18, (__int64)v16);
      v11 = 0LL;
      if ( v18[0] )
        v11 = v9;
      v23 = 0;
      v18[1] = v11;
      CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(v20, v19);
      AgileGitPtr::AgileGitPtr((AgileGitPtr *)v21, (const struct AgileGitPtr *)&v17);
      CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(v22, v18);
      v4 = shell::TaskScheduler::AddTask<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>(
             *((_QWORD *)this + 13),
             v12,
             &v23,
             v20);
      lambda_13c76fda1fdc91edad0341cc6a21f570_::__lambda_13c76fda1fdc91edad0341cc6a21f570_(v20);
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v18);
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v19);
    }
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v4;
}
