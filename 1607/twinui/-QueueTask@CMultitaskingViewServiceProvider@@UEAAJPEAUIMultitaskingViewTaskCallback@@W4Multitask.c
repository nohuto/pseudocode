/*
 * XREFs of ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18014E420
 * Callers:
 *     ?ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180008680 (-ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z.c)
 *     ?AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18005C420 (-AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation.c)
 *     ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18005C5D0 (-_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geome.c)
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180069908 (-_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ?SetActive@ForegroundStaging@@QEAAJXZ @ 0x18003B7D4 (-SetActive@ForegroundStaging@@QEAAJXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??$AddTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_1b237cfa226cb7a358646b393456f6b8_@@@Z @ 0x18014F3C4 (--$AddTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_1b.c)
 *     _lambda_bc8ae8f0c3698d97519da870b6478cba_::__lambda_bc8ae8f0c3698d97519da870b6478cba_ @ 0x18014F7EC (_lambda_bc8ae8f0c3698d97519da870b6478cba_--__lambda_bc8ae8f0c3698d97519da870b6478cba_.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::QueueTask(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rcx
  int v7; // eax
  bool v8; // zf
  int v9; // ebx
  HWND ForegroundWindow; // rax
  int v11; // ebx
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  int v16; // eax
  __int64 v17; // rdx
  DWORD dwProcessId; // [rsp+20h] [rbp-59h] BYREF
  SizeConversionViewInfo *v19; // [rsp+28h] [rbp-51h] BYREF
  SizeConversionViewInfo *v20; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v21[8]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v22[8]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h] BYREF
  int v24; // [rsp+50h] [rbp-29h]
  tagGUITHREADINFO pgui; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a1 == 72 )
    v6 = 0LL;
  else
    v6 = a1 + 16;
  v23 = v6;
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v6);
  v8 = *(_QWORD *)(a1 + 64) == 0LL;
  v24 = v7;
  if ( v8 )
  {
    v11 = -2147019873;
    v17 = 177LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_19;
  }
  if ( (a3 & 3) != 0 )
  {
    if ( (v9 = (unsigned __int8)(a3 & 2) >> 1, (ForegroundWindow = GetForegroundWindow()) != 0LL)
      && GetWindowThreadProcessId(ForegroundWindow, &dwProcessId)
      && dwProcessId == GetCurrentProcessId()
      && !(_BYTE)v9
      || (v16 = ForegroundStaging::SetActive((ForegroundStagingWindow **)(a1 + 144)), v11 = v16, v16 >= 0) )
    {
      pgui.cbSize = 72;
      memset_0(&pgui.flags, 0, 0x44uLL);
      if ( GetGUIThreadInfo(0, &pgui) && (pgui.flags & 4) != 0 )
        SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18E,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v16);
    }
    if ( v11 < 0 )
    {
      v17 = 181LL;
      goto LABEL_25;
    }
  }
  v20 = 0LL;
  v12 = CMarshaledInterface::Marshal((__int64 *)&v20, (__int64)&GUID_0d1b8579_c52e_4207_89b3_9726ce949410, a2, 2);
  v11 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v12);
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 64);
    v19 = 0LL;
    v14 = CMarshaledInterface::Marshal((__int64 *)&v19, (__int64)&GUID_537b455d_1240_433b_82af_10929138b8be, v13, 2);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v14);
    }
    else
    {
      AgileGitPtr::AgileGitPtr((AgileGitPtr *)v21, (const struct AgileGitPtr *)&v20);
      AgileGitPtr::AgileGitPtr((AgileGitPtr *)v22, (const struct AgileGitPtr *)&v19);
      shell::TaskScheduler::AddTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>(*(_QWORD *)(a1 + 136), v21);
      lambda_bc8ae8f0c3698d97519da870b6478cba_::__lambda_bc8ae8f0c3698d97519da870b6478cba_(v21);
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v20);
LABEL_19:
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v23);
  return (unsigned int)v11;
}
