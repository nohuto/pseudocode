/*
 * XREFs of ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1804177F8
 * Callers:
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180411ED0 (-ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x180415D10 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D601C (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x180270F48 (--1-$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ.c)
 *     ??$Start@PEAG@ShowModalActivity@ModalExperienceManagerTelemetry@@SA?AV01@$$QEAPEAG@Z @ 0x18040C414 (--$Start@PEAG@ShowModalActivity@ModalExperienceManagerTelemetry@@SA-AV01@$$QEAPEAG@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_1115e176c607a0bebf41f1a5ea7c0d74_@@@details@wil@@QEAA@XZ @ 0x18040DB68 (--1-$ScopeExitFn@V_lambda_1115e176c607a0bebf41f1a5ea7c0d74_@@@details@wil@@QEAA@XZ.c)
 *     ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18040E068 (--1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NXZ @ 0x18041080C (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NXZ.c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x1804114D8 (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180413398 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x180413E7C (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x18041598C (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::_ShowView(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2)
{
  ModalExperienceManagerTelemetry *v4; // rcx
  LPWSTR *v5; // rax
  unsigned __int16 **v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  char *v10; // rcx
  void *v12; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h]
  _BYTE v15[24]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v14 = -2LL;
  *(_QWORD *)&v13 = this;
  *((_QWORD *)&v13 + 1) = a2;
  wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v15, &v13);
  if ( ModalExperienceManagerTelemetry::IsEnabled() )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v4, (const WCHAR *)L"Showing view", *((_QWORD *)a2 + 4));
  }
  v12 = 0LL;
  v5 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v12);
  CallerIdentity::GetImmersiveAppIdFromWindow(*((HWND *)a2 + 5), v5, v6);
  *(_QWORD *)&v13 = v12;
  ModalExperienceManagerTelemetry::ShowModalActivity::Start<unsigned short *>(
    (ModalExperienceManagerTelemetry::ShowModalActivity *)v16,
    (const unsigned __int16 **)&v13);
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 1) + 112LL))(*((_QWORD *)a2 + 1));
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 1) + 120LL))(*((_QWORD *)a2 + 1), 0LL);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 1) + 40LL))(*((_QWORD *)a2 + 1), 0LL);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v7 = ModalExperienceDialog::OnSplashScreenDismissed(*((ModalExperienceDialog **)a2 + 7));
        v8 = v7;
        if ( v7 >= 0 )
        {
          v15[16] = 0;
          if ( this )
            v10 = (char *)this + 96;
          else
            v10 = 0LL;
          v7 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience((__int64)v10, (__int64)a2, 2);
          v8 = v7;
          if ( v7 >= 0 )
          {
            wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
            v8 = 0;
            goto LABEL_18;
          }
          v9 = 780LL;
        }
        else
        {
          v9 = 773LL;
        }
      }
      else
      {
        v9 = 770LL;
      }
    }
    else
    {
      v9 = 767LL;
    }
  }
  else
  {
    v9 = 764LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_18:
  ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity((ModalExperienceManagerTelemetry::ShowModalActivity *)v16);
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(&v12);
  wil::details::ScopeExitFn<_lambda_1115e176c607a0bebf41f1a5ea7c0d74_>::~ScopeExitFn<_lambda_1115e176c607a0bebf41f1a5ea7c0d74_>((__int64)v15);
  return v8;
}
