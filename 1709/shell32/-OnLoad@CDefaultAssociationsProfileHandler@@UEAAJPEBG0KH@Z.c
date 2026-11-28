/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800AEDA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?IsDeviceAADJoined@@YA_NXZ @ 0x180085F20 (-IsDeviceAADJoined@@YA_NXZ.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A0698 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A073C (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A0820 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A086C (--1-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x1800AED28 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ @ 0x1800AF408 (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x1800AF5B4 (-IsDomainMemberMode@@YA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x1800AF880 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800AF908 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x18037278C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180372A44 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x180372F2C (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180374248 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803743F8 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  LSTATUS ValueW; // eax
  unsigned int v5; // ecx
  DWORD v6; // eax
  LSTATUS String; // ebx
  bool v8; // di
  const unsigned __int16 *v9; // rdx
  CDefaultAssociationsProfileHandler *v10; // rcx
  __int64 v11; // rcx
  CDefaultAssociationsProfileHandler *v12; // rcx
  bool v13; // dl
  CDefaultAssociationsProfileHandler *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // edi
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  int v20; // [rsp+54h] [rbp-B4h]
  unsigned int v21; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pvData[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v23[40]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v24[264]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E0h] [rbp+2D8h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"DefaultAssociationsOnLoad");
  v23[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnLoad::StartActivity((OpenWithTelemetry::DefaultAssociationsOnLoad *)v23);
  SampleEnlightenmentUser();
  CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting((__int64)this, 0LL);
  pvData[1] = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\Associations",
             L"FileAssociationsUpdateVersion",
             0x10u,
             0LL,
             pvData,
             &pvData[1]);
  v5 = ValueW;
  if ( ValueW > 0 )
    v5 = (unsigned __int16)ValueW | 0x80070000;
  v6 = pvData[0];
  String = 0;
  if ( v5 == -2147024894 )
    v6 = 0;
  else
    String = v5;
  pvData[0] = v6;
  v8 = (int)SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
              L"AppUpgradeVersion",
              &v21) >= 0
    && ((int)SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
               L"AppUpgradeVersion",
               &pvData[1]) < 0
     || v21 != pvData[1]);
  if ( String >= 0 )
  {
    if ( pvData[0] >= 0x11 && !v8 )
    {
LABEL_18:
      if ( IsDomainMemberMode() )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0(v11, (__int64)&Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start);
        String = SHRegGetStringEx(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Policies\\Microsoft\\Windows\\System",
                   L"DefaultAssociationsConfiguration",
                   2u,
                   v24,
                   0x104u);
        if ( String < 0 )
        {
          if ( String == -2147024894 )
            String = 0;
        }
        else
        {
          String = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(v12, v24);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0d(v12, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop, (unsigned int)String);
      }
      else if ( IsDeviceAADJoined() )
      {
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v19, v13);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0((__int64)v14, (__int64)&Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start);
        v15 = CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(v14);
        v17 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1D9,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
            (const char *)(unsigned int)v15);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0d(v16, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop, v17);
        if ( v19 )
          *(_DWORD *)(v19 + 16) = v20;
      }
      goto LABEL_36;
    }
    v21 = 17;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      4u,
      &v21,
      4u);
    if ( v8 )
    {
      v21 = 2;
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
        L"AppUpgradeVersion",
        4u,
        &v21,
        4u);
    }
    ApplyExtraPrompts();
    String = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v10, v9, v8);
    if ( String >= 0 )
    {
      ApplyDefaultsForExtension();
      goto LABEL_18;
    }
  }
LABEL_36:
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v23,
    String);
  v23[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v23);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
  return 0LL;
}
