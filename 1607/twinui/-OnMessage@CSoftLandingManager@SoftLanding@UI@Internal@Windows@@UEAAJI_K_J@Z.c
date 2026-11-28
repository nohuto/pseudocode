/*
 * XREFs of ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x18050E2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800D818C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x1804EB388 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180507A40 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x180507E84 (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180508914 (-ContinueOnCurrentThread@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?IsHighPriorityCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ @ 0x18050DC7C (-IsHighPriorityCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180511BB8 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        int a2,
        int a3)
{
  __int64 v4; // rax
  __int64 *v5; // rsi
  unsigned int v6; // edi
  HSTRING *v7; // rcx
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  unsigned int v11; // eax
  volatile int **v12; // rcx
  const unsigned __int16 *StringRawBuffer; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v14[72]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HSTRING newString; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+10h] BYREF

  if ( a2 == *((_DWORD *)this + 6) )
  {
    v4 = *((_QWORD *)this + 6);
    if ( v4 && *(_DWORD *)(v4 + 264) == a3 )
    {
      v5 = (__int64 *)((char *)this + 80);
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 80),
        (wil::ActivityThreadWatcher *)v14);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v14);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)this + 9,
        0LL);
      v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
      if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsHighPriorityCampaign(*((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)this
                                                                                             + 6))
        || !v6 )
      {
        v11 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v7);
        if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147319765 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x151,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
            (const char *)v11);
      }
      else
      {
        newString = 0LL;
        v8 = WindowsDuplicateString(v7[6], &newString);
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x157,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
            (const char *)(unsigned int)v8);
          Windows::Internal::String::~String(&newString);
          return v9;
        }
        v17 = v6;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(newString, 0LL);
        SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(&StringRawBuffer, &v17);
        Windows::Internal::String::~String(&newString);
      }
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
    }
  }
  else if ( a2 == *((_DWORD *)this + 8) )
  {
    v12 = (volatile int **)((char *)this + 48);
    if ( *v12 )
    {
      if ( a3 == *((_DWORD *)*v12 + 66) )
        Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(v12);
    }
  }
  return 0LL;
}
