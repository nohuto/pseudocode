/*
 * XREFs of ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x180517020
 * Callers:
 *     ??$CreateAndShowNotification@V_lambda_242fa5890953ff3568d67483eda05024_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_242fa5890953ff3568d67483eda05024_@@@Z @ 0x180510268 (--$CreateAndShowNotification@V_lambda_242fa5890953ff3568d67483eda05024_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ??$CreateAndShowNotification@V_lambda_2d938a7f55348663e56dee92a219caa2_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_2d938a7f55348663e56dee92a219caa2_@@@Z @ 0x1805104D4 (--$CreateAndShowNotification@V_lambda_2d938a7f55348663e56dee92a219caa2_@@@@YAJAEBUSOFTLANDING_NO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18051762C (-_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterToastEventHandlers(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        IUnknown *a2)
{
  int v4; // eax
  IAgileReference **v5; // rdi
  IAgileReference *v6; // rcx
  char *v7; // rdx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  char *v11; // rdx
  char *v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x238,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 50, &SRWLock);
  v5 = (IAgileReference **)((char *)this + 312);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 39);
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    if ( RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_997e2675_059e_4e60_8b06_1760917c8b80, a2, &ppAgileReference) >= 0 )
    {
      v6 = *v5;
      *v5 = ppAgileReference;
      ppAgileReference = v6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  }
  if ( this )
    v7 = (char *)this + 16;
  else
    v7 = 0LL;
  v8 = ((__int64 (__fastcall *)(IUnknown *, char *, char *))a2->__vftable[3].Release)(a2, v7, (char *)this + 288);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 576LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    return v9;
  }
  if ( this )
    v11 = (char *)this + 24;
  else
    v11 = 0LL;
  v8 = ((__int64 (__fastcall *)(IUnknown *, char *, char *))a2->__vftable[3].QueryInterface)(
         a2,
         v11,
         (char *)this + 296);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 577LL;
    goto LABEL_22;
  }
  if ( this )
    v12 = (char *)this + 32;
  else
    v12 = 0LL;
  v8 = ((__int64 (__fastcall *)(IUnknown *, char *, char *))a2->__vftable[4].AddRef)(a2, v12, (char *)this + 304);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 578LL;
    goto LABEL_22;
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
