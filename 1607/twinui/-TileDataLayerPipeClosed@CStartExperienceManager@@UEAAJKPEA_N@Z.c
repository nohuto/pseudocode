/*
 * XREFs of ?TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z @ 0x18035F8E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?Stop@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017AF9C (-Stop@-$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Start@$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@SA?AV01@XZ @ 0x18035E750 (--$Start@$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@SA-AV01@XZ.c)
 *     ??1TDLPipeClosed@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x18035ED70 (--1TDLPipeClosed@StartMenuExperienceTelemetry@@QEAA@XZ.c)
 *     ?KillingExperienceHost@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ @ 0x18035EFC0 (-KillingExperienceHost@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartExperienceManager::TileDataLayerPipeClosed(CStartExperienceManager *this, int a2, bool *a3)
{
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v6; // rdx
  ExperienceManagerUtils *v7; // rcx
  unsigned int LastError; // ebx
  HWND v9; // rax
  const char *v10; // r9
  bool v11; // al
  DWORD dwProcessId; // [rsp+20h] [rbp-168h] BYREF
  __int64 v14; // [rsp+28h] [rbp-160h]
  _BYTE v15[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v14 = -2LL;
  StartMenuExperienceTelemetry::TDLPipeClosed::Start<>((StartMenuExperienceTelemetry::TDLPipeClosed *)v15);
  v7 = (ExperienceManagerUtils *)*((_QWORD *)this + 37);
  LastError = 0;
  if ( v7 )
  {
    v9 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v7, v6);
    if ( GetWindowThreadProcessId(v9, &dwProcessId) )
    {
      v11 = dwProcessId == a2;
      *a3 = dwProcessId == a2;
      if ( v11 )
      {
        StartMenuExperienceTelemetry::TDLPipeClosed::KillingExperienceHost((StartMenuExperienceTelemetry::TDLPipeClosed *)v15);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 2) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Immersive_ShellHandle,
            &ExperienceManager_ShellExperienceHost_Killed);
      }
      wil::ActivityBase<StartMenuExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((StartMenuExperienceTelemetry::StartMenuReposition *)v15);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x11B,
                    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
                    v10);
    }
  }
  else
  {
    LastError = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)0x80070490LL);
  }
  StartMenuExperienceTelemetry::TDLPipeClosed::~TDLPipeClosed((StartMenuExperienceTelemetry::TDLPipeClosed *)v15);
  return LastError;
}
