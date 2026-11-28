/*
 * XREFs of ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036E130
 * Callers:
 *     ?OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036B600 (-OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180272838 (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18027286C (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802734D8 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z @ 0x1803655DC (-GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z.c)
 *     ??$ExperienceManager_UpdateWindowPosition_Params@AEAHAEAH@ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@QEAAXAEAH0@Z @ 0x180368310 (--$ExperienceManager_UpdateWindowPosition_Params@AEAHAEAH@ExperienceManager_UpdateWindowPosition.c)
 *     ??$ExperienceManager_UpdateWindowPosition_SetPosition@AEAJAEAJAEAJAEAJ@ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@QEAAXAEAJ000@Z @ 0x1803683CC (--$ExperienceManager_UpdateWindowPosition_SetPosition@AEAJAEAJAEAJAEAJ@ExperienceManager_UpdateW.c)
 *     ??$Start@$$V@ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@SA?AV01@XZ @ 0x180368920 (--$Start@$$V@ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??1ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@QEAA@XZ @ 0x1803692B4 (--1ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@QEAA@XZ.c)
 *     ?FinalizeWindowPlacement@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z @ 0x18036A6A8 (-FinalizeWindowPlacement@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z.c)
 *     ?FinalizeWindowPosition@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z @ 0x18036A80C (-FinalizeWindowPosition@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z.c)
 *     ?Stop@?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036CB34 (-Stop@-$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CQuickConnectExperienceManager::UpdateWindowPosition(
        CQuickConnectExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // eax
  unsigned int LastError; // ebx
  __int64 v6; // rbx
  __int64 *v7; // rbx
  __int64 v8; // rcx
  int Int32; // eax
  __int64 v10; // rdx
  float v11; // xmm0_4
  float v12; // xmm1_4
  HMONITOR v13; // rbx
  const char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v18; // [rsp+38h] [rbp-D0h] BYREF
  int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  struct tagRECT rcWork; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h]
  __int64 v24; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-98h]
  __int64 v26; // [rsp+78h] [rbp-90h]
  RECT rc; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-78h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-60h]
  tagMONITORINFO mi; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v31[40]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v26 = -2LL;
  QuickConnectTelemetry::ExperienceManager_UpdateWindowPosition::Start<>((QuickConnectTelemetry::ExperienceManager_UpdateWindowPosition *)v31);
  v19 = (int)*((float *)a2 + 13);
  v18 = (int)*((float *)a2 + 14);
  QuickConnectTelemetry::ExperienceManager_UpdateWindowPosition::ExperienceManager_UpdateWindowPosition_Params<int &,int &>(
    (__int64)v31,
    (__int64)&v19,
    (__int64)&v18);
  v21 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (_QWORD *)a2 + 5,
         &v21);
  LastError = v4;
  if ( v4 >= 0 )
  {
    v24 = 0LL;
    LODWORD(v25) = 0;
    v6 = v21;
    *(_QWORD *)&rcWork.left = &v24;
    *(_QWORD *)&rcWork.right = 0LL;
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"MaxHeight", 0xAu, 9u);
    (*(void (__fastcall **)(__int64, __int64, LONG *))(*(_QWORD *)v6 + 48LL))(v6, v29, &rcWork.right);
    v29 = 0LL;
    v7 = *(__int64 **)&rcWork.left;
    RoVariant::RoVariant((RoVariant *)&v22, *(struct IInspectable **)&rcWork.right);
    v8 = *v7;
    *v7 = v22;
    v22 = v8;
    LODWORD(v8) = *((_DWORD *)v7 + 2);
    *((_DWORD *)v7 + 2) = v23;
    LODWORD(v23) = v8;
    RoVariant::~RoVariant((RoVariant *)&v22);
    if ( v24 )
    {
      *(_QWORD *)&rcWork.left = v24;
      rcWork.right = v25;
      Int32 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&rcWork, (int *)this + 98);
      LastError = Int32;
      if ( Int32 < 0 )
      {
        v10 = 792LL;
        goto LABEL_18;
      }
    }
    *(_QWORD *)&rc.left = 0LL;
    *(_QWORD *)&rc.right = 0LL;
    v11 = *((float *)this + 88);
    rc.left = (int)v11;
    v12 = *((float *)this + 89);
    rc.top = (int)v12;
    rc.right = (int)(float)(v11 + *((float *)this + 90));
    rc.bottom = (int)(float)(v12 + *((float *)this + 91));
    v13 = MonitorFromRect(&rc, 0);
    if ( v13 == (HMONITOR)-1LL )
    {
      v15 = 804LL;
    }
    else
    {
      mi.cbSize = 40;
      memset_0(&mi.rcMonitor, 0, 0x24uLL);
      if ( GetMonitorInfoW(v13, &mi) )
      {
        rcWork = mi.rcWork;
        Int32 = CQuickConnectExperienceManager::FinalizeWindowPlacement(this, v19, v18, &rcWork);
        LastError = Int32;
        if ( Int32 >= 0 )
        {
          Int32 = CQuickConnectExperienceManager::FinalizeWindowPosition(this, v19, v18, &rcWork);
          LastError = Int32;
          if ( Int32 >= 0 )
          {
            v16 = *((_QWORD *)a2 + 3);
            if ( v16 )
            {
              Int32 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 32LL))(v16, (char *)this + 400);
              LastError = Int32;
              if ( Int32 < 0 )
              {
                v10 = 821LL;
                goto LABEL_18;
              }
              QuickConnectTelemetry::ExperienceManager_UpdateWindowPosition::ExperienceManager_UpdateWindowPosition_SetPosition<long &,long &,long &,long &>(
                (__int64)v31,
                (__int64)this + 400,
                (__int64)this + 404,
                (__int64)this + 408,
                (__int64)this + 412);
            }
            wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v31);
            LastError = 0;
            goto LABEL_21;
          }
          v10 = 816LL;
        }
        else
        {
          v10 = 813LL;
        }
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)Int32);
        goto LABEL_21;
      }
      v15 = 806LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v15,
                  (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
                  v14);
LABEL_21:
    RoVariant::~RoVariant((RoVariant *)&v24);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x311,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  QuickConnectTelemetry::ExperienceManager_UpdateWindowPosition::~ExperienceManager_UpdateWindowPosition((QuickConnectTelemetry::ExperienceManager_UpdateWindowPosition *)v31);
  return LastError;
}
