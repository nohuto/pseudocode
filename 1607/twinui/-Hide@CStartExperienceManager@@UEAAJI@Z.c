/*
 * XREFs of ?Hide@CStartExperienceManager@@UEAAJI@Z @ 0x1800FC180
 * Callers:
 *     ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18004F140 (-HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 *     ?OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18004F7E0 (-OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience.c)
 * Callees:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x1800428F0 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18004B620 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800CE618 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartExperienceManager::Hide(ExperienceManagerUtils **this, struct IServiceProvider *a2)
{
  int v2; // edi
  int MonitorInformation; // eax
  int v5; // eax
  unsigned int v6; // ebx
  TransitionCoordinator *v8; // rcx
  __int64 (*v9)(void); // rax
  int v10; // eax
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+20h] [rbp-68h]
  _BYTE v14[20]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h] BYREF
  _WORD Buffer[4]; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (int)a2;
  if ( (_DWORD)a2 && !*((_BYTE *)this + 640) )
  {
    MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                           this[61],
                           a2,
                           (struct CSingleViewShellExperience *)&v15,
                           (struct tagRECT *)&v14[4],
                           (enum EDGEUI_TRAYSTUCKPLACE *)v14,
                           &v14[8],
                           0LL);
    if ( MonitorInformation < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x153,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)MonitorInformation,
        v13);
    Buffer[1] = v2;
    Buffer[0] = 1;
    Buffer[2] = *(_WORD *)&v14[4];
    Buffer[3] = 0;
    RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, Buffer, 8u, 0LL);
  }
  if ( v2 != 7 )
  {
    v5 = CSingleViewShellExperience::Hide((__int64)(this + 34), 0);
    v6 = v5;
    if ( v5 >= 0 )
      return v6;
    v11 = 357LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v5,
      v12);
    return v6;
  }
  v8 = this[65];
  v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 48LL);
  if ( (char *)v9 == (char *)TransitionCoordinator::OnOutgoingTransitionStarting )
    v10 = TransitionCoordinator::OnOutgoingTransitionStarting(v8);
  else
    v10 = v9();
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x160,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v10,
      v12);
  v5 = CSingleViewShellExperience::Hide((__int64)(this + 34), 0);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = 353LL;
    goto LABEL_16;
  }
  return 0LL;
}
