/*
 * XREFs of ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18010F048
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18010F390 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindow@CImmersiveWindowMessageService@@UEAAJPEAPEAUHWND__@@@Z @ 0x180109200 (-GetWindow@CImmersiveWindowMessageService@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x18010F550 (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$Start@$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1801886E8 (--$Start@$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@SA-AV012.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180188E64 (--1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x18018B30C (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180278160 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::InitializeMessageServiceEventsSource(
        CImmersiveWindowMessageService **this)
{
  int v2; // eax
  int LastError; // ebx
  unsigned int *v4; // rsi
  struct IImmersiveWindowMessageNotification *v5; // r8
  CImmersiveWindowMessageService *v6; // rcx
  __int64 (__fastcall *v7)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  __int64 *v11; // rsi
  __int64 (__fastcall *v12)(CImmersiveWindowMessageService *, HWND *); // rax
  HWND *v13; // rdx
  int Window; // eax
  __int64 v15; // rbx
  const char *v16; // r9
  const char *v17; // r9
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  unsigned int v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  CImmersiveWindowMessageService *v24[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v25[320]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v24[1] = (CImmersiveWindowMessageService *)-2LL;
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::Start<>((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)v25);
  v2 = CInputDialExperienceManager::EnsureWindowMessageService((CInputDialExperienceManager *)this);
  LastError = v2;
  if ( v2 < 0 )
  {
    v19 = (unsigned int)v2;
    v20 = 1313LL;
  }
  else
  {
    v4 = (unsigned int *)&unk_18063F2C0;
    while ( 1 )
    {
      v5 = this ? (struct IImmersiveWindowMessageNotification *)(this + 7) : 0LL;
      v6 = this[64];
      v7 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v6 + 24LL);
      v8 = *v4;
      v9 = v7 == CImmersiveWindowMessageService::Register
         ? CImmersiveWindowMessageService::Register(v6, v8, v5, v23)
         : v7(v6, v8, v5, v23);
      LastError = v9;
      if ( v9 < 0 )
        break;
      std::vector<unsigned long>::push_back(this + 65, v23);
      if ( ++v4 == (unsigned int *)&unk_18063F2F4 )
      {
        v24[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
        v10 = (**(__int64 (__fastcall ***)(CImmersiveWindowMessageService *, GUID *, CImmersiveWindowMessageService **))this[64])(
                this[64],
                &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
                v24);
        LastError = v10;
        if ( v10 < 0 )
        {
          v21 = (unsigned int)v10;
          v22 = 1323LL;
        }
        else
        {
          v11 = (__int64 *)(this + 68);
          v12 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, HWND *))(*(_QWORD *)v24[0] + 32LL);
          v13 = (HWND *)(this + 68);
          if ( v12 == CImmersiveWindowMessageService::GetWindow )
            Window = CImmersiveWindowMessageService::GetWindow(v24[0], v13);
          else
            Window = v12(v24[0], v13);
          LastError = Window;
          if ( Window < 0 )
          {
            v22 = 1324LL;
          }
          else
          {
            v15 = *v11;
            InputDial::InputDialTraceProvider::Info(
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              "na",
              0x62Du,
              "RegisterInputDialBackgroundAccess");
            if ( !v15 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x62E,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                v16);
              __debugbreak();
            }
            if ( (unsigned int)AcquireInteractiveControlBackgroundAccess(0LL, 753LL, v15) )
              LastError = 0;
            else
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x62F,
                            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                            v17);
            if ( LastError >= 0 )
            {
              *(_QWORD *)(*((_QWORD *)this[49] + 45) + 104LL) = *v11;
              wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v25);
              LastError = 0;
LABEL_18:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
              goto LABEL_19;
            }
            v22 = 1325LL;
          }
          v21 = (unsigned int)LastError;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)v21);
        goto LABEL_18;
      }
    }
    v19 = (unsigned int)v9;
    v20 = 1318LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)v19);
LABEL_19:
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)v25);
  return (unsigned int)LastError;
}
