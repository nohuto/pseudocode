/*
 * XREFs of ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x18022D230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$As@UIWiFiStatus@Miracast@Streaming@Media@Windows@@@?$ComPtr@UIMiracastReceiver@Miracast@Streaming@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWiFiStatus@Miracast@Streaming@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180228CEC (--$As@UIWiFiStatus@Miracast@Streaming@Media@Windows@@@-$ComPtr@UIMiracastReceiver@Miracast@Strea.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::OnSingletonInit(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  DWORD v12; // r8d
  unsigned int v13; // edx
  __int64 v14; // r14
  int v16; // [rsp+30h] [rbp-21h]
  __int64 v17; // [rsp+38h] [rbp-19h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, char *); // [rsp+40h] [rbp-11h] BYREF
  __int64 v19; // [rsp+48h] [rbp-9h] BYREF
  __int64 v20; // [rsp+50h] [rbp-1h] BYREF
  int TlsValue; // [rsp+58h] [rbp+7h] BYREF
  _FILETIME pftDueTime; // [rsp+60h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+17h] BYREF
  __int64 v24; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  LODWORD(v17) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    LODWORD(v17) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
        &asc_1803BCB10[479LL - v3],
        this);
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.Streaming.Miracast.MiracastReceiver",
    0x32u,
    0x31u);
  ActivationFactory = RoGetActivationFactory(v24, &GUID_00000035_0000_0000_c000_000000000046, &v19);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v18 = 0LL;
    v6 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v6 + 48LL))(
           v6,
           &v18);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 103LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v7);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      goto LABEL_32;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
    v7 = (**v18)(v18, &GUID_2fa989ed_dcf3_4f8d_8ed7_d27148a755bb, (char *)this + 168);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 104LL;
      goto LABEL_14;
    }
    v20 = 0LL;
    v9 = Microsoft::WRL::ComPtr<Windows::Media::Streaming::Miracast::IMiracastReceiver>::As<Windows::Media::Streaming::Miracast::IWiFiStatus>(
           (_QWORD *)this + 21,
           &v20);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v20 + 48LL))(v20, (char *)this + 176);
      v5 = v9;
      if ( v9 >= 0 )
      {
        if ( !*((_DWORD *)this + 44) )
        {
          ThreadpoolTimer = CreateThreadpoolTimer(
                              SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback,
                              this,
                              0LL);
          *((_QWORD *)this + 23) = ThreadpoolTimer;
          if ( ThreadpoolTimer )
          {
            pftDueTime.dwHighDateTime = -1;
            v12 = *((_DWORD *)this + 48);
            pftDueTime.dwLowDateTime = -100000000;
            SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, v12, 0);
          }
        }
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v13 = 5 * *Value;
          if ( v13 > 0x1E1 )
            v14 = 0LL;
          else
            v14 = 479LL - v13;
          v16 = 0;
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xBu,
            &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
            &asc_1803BCB10[v14],
            this,
            v16,
            v17);
        }
        v5 = 0;
        goto LABEL_30;
      }
      v10 = 107LL;
    }
    else
    {
      v10 = 106LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v9);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x65,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v17);
  return v5;
}
