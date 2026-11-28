/*
 * XREFs of ?StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@@Z @ 0x18002DFE0
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002EDB8 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1AppLayoutData@TabletModeTraceLogging@@QEAA@XZ @ 0x18002EF44 (--1AppLayoutData@TabletModeTraceLogging@@QEAA@XZ.c)
 *     ?GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOperationData@1@@Z @ 0x18002EF6C (-GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOper.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall TabletModeTraceLogging::ApplyLayoutOperationHelper::StartActivity(
        TabletModeTraceLogging::ApplyLayoutOperationHelper *this,
        struct IAppLayoutOperation *a2)
{
  int AppLayoutOperationData; // eax
  const struct _TlgProvider_t *v4; // rdi
  const GUID *v5; // rax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[4]; // [rsp+40h] [rbp-C0h] BYREF
  char v9; // [rsp+44h] [rbp-BCh] BYREF
  char v10; // [rsp+48h] [rbp-B8h] BYREF
  char v11; // [rsp+4Ch] [rbp-B4h] BYREF
  LPCWSTR pwsz; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  __int64 v14; // [rsp+78h] [rbp-88h]
  __int128 v15; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR v16; // [rsp+90h] [rbp-70h]
  __int64 v17; // [rsp+98h] [rbp-68h]
  __int64 v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v21[4]; // [rsp+B8h] [rbp-48h] BYREF
  char v22; // [rsp+BCh] [rbp-44h] BYREF
  char v23; // [rsp+C0h] [rbp-40h] BYREF
  char v24; // [rsp+C4h] [rbp-3Ch] BYREF
  LPCWSTR v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  __int64 v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v29; // [rsp+100h] [rbp+0h] BYREF
  LPCWSTR v30; // [rsp+108h] [rbp+8h]
  __int64 v31; // [rsp+110h] [rbp+10h]
  __int64 v32; // [rsp+118h] [rbp+18h]
  __int128 v33; // [rsp+120h] [rbp+20h] BYREF
  _BYTE pData[32]; // [rsp+130h] [rbp+30h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+150h] [rbp+50h]
  __int64 v36; // [rsp+158h] [rbp+58h]
  _BYTE *v37; // [rsp+160h] [rbp+60h]
  __int64 v38; // [rsp+168h] [rbp+68h]
  char *v39; // [rsp+170h] [rbp+70h]
  __int64 v40; // [rsp+178h] [rbp+78h]
  char *v41; // [rsp+180h] [rbp+80h]
  __int64 v42; // [rsp+188h] [rbp+88h]
  char *v43; // [rsp+190h] [rbp+90h]
  __int64 v44; // [rsp+198h] [rbp+98h]
  _BYTE v45[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 *v46; // [rsp+1B0h] [rbp+B0h]
  __int64 v47; // [rsp+1B8h] [rbp+B8h]
  char *v48; // [rsp+1C0h] [rbp+C0h]
  __int64 v49; // [rsp+1C8h] [rbp+C8h]
  char *v50; // [rsp+1D0h] [rbp+D0h]
  __int64 v51; // [rsp+1D8h] [rbp+D8h]
  char *v52; // [rsp+1E0h] [rbp+E0h]
  __int64 v53; // [rsp+1E8h] [rbp+E8h]
  _BYTE v54[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 *v55; // [rsp+200h] [rbp+100h]
  __int64 v56; // [rsp+208h] [rbp+108h]
  char *v57; // [rsp+210h] [rbp+110h]
  __int64 v58; // [rsp+218h] [rbp+118h]
  __int64 *v59; // [rsp+220h] [rbp+120h]
  __int64 v60; // [rsp+228h] [rbp+128h]
  char *v61; // [rsp+230h] [rbp+130h]
  __int64 v62; // [rsp+238h] [rbp+138h]
  _BYTE *v63; // [rsp+240h] [rbp+140h]
  __int64 v64; // [rsp+248h] [rbp+148h]
  char *v65; // [rsp+250h] [rbp+150h]
  __int64 v66; // [rsp+258h] [rbp+158h]
  char *v67; // [rsp+260h] [rbp+160h]
  __int64 v68; // [rsp+268h] [rbp+168h]
  char *v69; // [rsp+270h] [rbp+170h]
  __int64 v70; // [rsp+278h] [rbp+178h]
  _BYTE v71[16]; // [rsp+280h] [rbp+180h] BYREF
  __int64 *v72; // [rsp+290h] [rbp+190h]
  __int64 v73; // [rsp+298h] [rbp+198h]
  char *v74; // [rsp+2A0h] [rbp+1A0h]
  __int64 v75; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v76; // [rsp+2B0h] [rbp+1B0h]
  __int64 v77; // [rsp+2B8h] [rbp+1B8h]
  char *v78; // [rsp+2C0h] [rbp+1C0h]
  __int64 v79; // [rsp+2C8h] [rbp+1C8h]
  _BYTE v80[16]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int128 *v81; // [rsp+2E0h] [rbp+1E0h]
  __int64 v82; // [rsp+2E8h] [rbp+1E8h]
  char *v83; // [rsp+2F0h] [rbp+1F0h]
  __int64 v84; // [rsp+2F8h] [rbp+1F8h]
  char *v85; // [rsp+300h] [rbp+200h]
  __int64 v86; // [rsp+308h] [rbp+208h]
  char *v87; // [rsp+310h] [rbp+210h]
  __int64 v88; // [rsp+318h] [rbp+218h]
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  pwsz = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  AppLayoutOperationData = TabletModeTraceLogging::GetAppLayoutOperationData(
                             a2,
                             (struct TabletModeTraceLogging::AppLayoutOperationData *)v8);
  if ( AppLayoutOperationData < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBC,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
      (const char *)(unsigned int)AppLayoutOperationData,
      cData);
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
    v4 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
    if ( *(_DWORD *)v4 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v37 = v8;
      v39 = &v9;
      v41 = &v10;
      v43 = &v11;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 4LL;
      v42 = 4LL;
      v44 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, pwsz);
      v48 = (char *)&v15 + 4;
      v46 = &v15;
      v50 = (char *)&v15 + 8;
      v47 = 4LL;
      v52 = (char *)&v15 + 12;
      v49 = 4LL;
      v51 = 4LL;
      v53 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, v16);
      v57 = (char *)&v19 + 4;
      v55 = &v19;
      v59 = &v20;
      v56 = 4LL;
      v61 = (char *)&v20 + 4;
      v63 = v21;
      v65 = &v22;
      v67 = &v23;
      v69 = &v24;
      v58 = 4LL;
      v60 = 4LL;
      v62 = 4LL;
      v64 = 4LL;
      v66 = 4LL;
      v68 = 4LL;
      v70 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v71, v25);
      v74 = (char *)&v28 + 4;
      v72 = &v28;
      v76 = &v29;
      v73 = 4LL;
      v78 = (char *)&v29 + 4;
      v75 = 4LL;
      v77 = 4LL;
      v79 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v80, v30);
      v82 = 4LL;
      v81 = &v33;
      v83 = (char *)&v33 + 4;
      v85 = (char *)&v33 + 8;
      v87 = (char *)&v33 + 12;
      v84 = 4LL;
      v86 = 4LL;
      v88 = 4LL;
      v5 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
      TlgWrite(v4, &unk_18069B009, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v5, 0x1Fu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
  }
  TabletModeTraceLogging::AppLayoutData::~AppLayoutData((TabletModeTraceLogging::AppLayoutData *)v21);
  TabletModeTraceLogging::AppLayoutData::~AppLayoutData((TabletModeTraceLogging::AppLayoutData *)v8);
}
