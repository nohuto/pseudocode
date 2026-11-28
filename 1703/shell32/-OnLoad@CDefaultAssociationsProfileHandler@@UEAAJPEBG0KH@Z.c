/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180092910
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180091408 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800914AC (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180091600 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180091644 (--1-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ @ 0x180092544 (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x180092848 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsCurrentUserConnected@@YA_NXZ @ 0x1800936F4 (-IsCurrentUserConnected@@YA_NXZ.c)
 *     ?IsDeviceAADJoined@@YA_NXZ @ 0x18009393C (-IsDeviceAADJoined@@YA_NXZ.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x18009398C (-IsDomainMemberMode@@YA_NXZ.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x180093A74 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x180093AFC (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180093D58 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18021B7DC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803739D8 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180373C8C (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x180374170 (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803756F0 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803758A0 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // edi
  int DWORD; // ebx
  bool v6; // si
  __int64 v7; // rcx
  CDefaultAssociationsProfileHandler *v8; // rcx
  __int64 v9; // rcx
  int BOOLWithREGSAM; // esi
  unsigned int v11; // r14d
  const unsigned __int16 *v13; // rdx
  CDefaultAssociationsProfileHandler *v14; // rcx
  CDefaultAssociationsProfileHandler *v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // esi
  int v19; // [rsp+20h] [rbp-E0h]
  CDefaultAssociationsProfileHandler *v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-C4h]
  unsigned int v22; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v24; // [rsp+4Ch] [rbp-B4h] BYREF
  RTL_SRWLOCK *v25[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v26[264]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+2C8h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"DefaultAssociationsOnLoad");
  v25[0] = (RTL_SRWLOCK *)&OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnLoad::StartActivity((OpenWithTelemetry::DefaultAssociationsOnLoad *)v25);
  SampleEnlightenmentUser();
  CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting((__int64)this, 0LL);
  v4 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\Associations",
            L"FileAssociationsUpdateVersion",
            &v23);
  if ( DWORD == -2147024894 )
  {
    v23 = 0;
    DWORD = 0;
  }
  v6 = (int)SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
              L"AppUpgradeVersion",
              &v22) >= 0
    && ((int)SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
               L"AppUpgradeVersion",
               &v24) < 0
     || v22 != v24);
  if ( DWORD >= 0 )
  {
    if ( v23 >= 0xE && !v6 )
      goto LABEL_8;
    v22 = 14;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      4u,
      &v22,
      4u);
    if ( v6 )
    {
      v22 = 2;
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
        L"AppUpgradeVersion",
        4u,
        &v22,
        4u);
    }
    ApplyExtraPrompts();
    DWORD = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v14, v13, v6);
    if ( DWORD >= 0 )
    {
      ApplyDefaultsForExtension();
LABEL_8:
      if ( IsDomainMemberMode() )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(v7, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start);
        DWORD = SHRegGetStringEx(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Policies\\Microsoft\\Windows\\System",
                  L"DefaultAssociationsConfiguration",
                  2,
                  v26,
                  0x104u);
        if ( DWORD < 0 )
        {
          if ( DWORD == -2147024894 )
            DWORD = 0;
        }
        else
        {
          DWORD = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(v8, v26);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          Template_q(v8, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop, (unsigned int)DWORD);
      }
      else if ( IsDeviceAADJoined() )
      {
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v20);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(v15, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start);
        v16 = CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(v15);
        v18 = v16;
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1B5,
            (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
            (const char *)(unsigned int)v16,
            v19);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          Template_q(v17, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop, v18);
        v8 = v20;
        if ( v20 )
          *((_DWORD *)v20 + 4) = v21;
      }
      if ( DWORD >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(v8, &Shell32_DefaultAssociationsProfileHandler_OnLoad_CheckConnected_Start);
        BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                           HKEY_CURRENT_USER,
                           L"Software\\Microsoft\\Windows\\Shell\\Associations",
                           L"IsConnectedAtLogon",
                           0,
                           (int *)&v22);
        if ( BOOLWithREGSAM == -2147024894 )
        {
          v11 = 0;
          BOOLWithREGSAM = 0;
        }
        else
        {
          v11 = v22;
        }
        if ( BOOLWithREGSAM >= 0 && IsCurrentUserConnected() != (v11 != 0) )
        {
          LOBYTE(v4) = v11 == 0;
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\Associations",
            L"IsConnectedAtLogon",
            v4);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          Template_q(
            v9,
            &Shell32_DefaultAssociationsProfileHandler_OnLoad_CheckConnected_Stop,
            (unsigned int)BOOLWithREGSAM);
      }
    }
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v25, 0);
  v25[0] = (RTL_SRWLOCK *)&OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v25);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(v25);
  return 0LL;
}
