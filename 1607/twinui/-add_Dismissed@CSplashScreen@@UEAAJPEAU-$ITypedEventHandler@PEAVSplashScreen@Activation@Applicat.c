/*
 * XREFs of ?add_Dismissed@CSplashScreen@@UEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1802AC550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x1800B3D40 (-InternalAddRef@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3D84 (-InternalRelease@-$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?_CanSendDismissedEvent@CSplashScreen@@AEBA_NXZ @ 0x1800B6630 (-_CanSendDismissedEvent@CSplashScreen@@AEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$QueueTask@V_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@Z @ 0x1802ABE14 (--$QueueTask@V_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_639d6738ffd80580db82ce4ed229ae7f_::__lambda_639d6738ffd80580db82ce4ed229ae7f_ @ 0x1802ABFE0 (_lambda_639d6738ffd80580db82ce4ed229ae7f_--__lambda_639d6738ffd80580db82ce4ed229ae7f_.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1802AC1C0 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreen::add_Dismissed(CSplashScreen *this, __int64 a2, struct IUnknown **a3)
{
  int v5; // edi
  char CanSendDismissedEvent; // bl
  volatile int *v7; // rdx
  volatile int *v8; // rdx
  _BYTE v10[8]; // [rsp+28h] [rbp-18h] BYREF
  CSplashScreen *v11; // [rsp+30h] [rbp-10h] BYREF
  SizeConversionViewInfo *v12; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int64 *v13; // [rsp+78h] [rbp+38h] BYREF

  v5 = Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
         (_QWORD *)this + 8,
         a2,
         a3);
  if ( v5 >= 0 )
  {
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    CanSendDismissedEvent = CSplashScreen::_CanSendDismissedEvent(this);
    ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    if ( CanSendDismissedEvent )
    {
      v12 = 0LL;
      v5 = CMarshaledInterface::Marshal((__int64 *)&v12, (__int64)&GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe, a2, 2);
      if ( v5 >= 0 )
      {
        v13 = (volatile signed __int64 *)this;
        Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalAddRef((__int64 *)&v13);
        AgileGitPtr::AgileGitPtr((AgileGitPtr *)v10, (const struct AgileGitPtr *)&v12);
        v11 = this;
        Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalAddRef((__int64 *)&v11);
        v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_639d6738ffd80580db82ce4ed229ae7f_>();
        lambda_639d6738ffd80580db82ce4ed229ae7f_::__lambda_639d6738ffd80580db82ce4ed229ae7f_((__int64)v10, v7);
        Microsoft::WRL::ComPtr<CSplashScreen>::InternalRelease(&v13, v8);
      }
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v12);
    }
  }
  return (unsigned int)v5;
}
