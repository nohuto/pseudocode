/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18002FBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x18002E7B0 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x18002E838 (-IsDomainMemberMode@@YA_NXZ.c)
 *     ?IsCurrentUserConnected@@YA_NXZ @ 0x18002E92C (-IsCurrentUserConnected@@YA_NXZ.c)
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ @ 0x18002F5F0 (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18002FB10 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C4AEC (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C4B94 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C4CA8 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800C4CF4 (--1-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802CB56C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x180403990 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x180403D2C (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180405104 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1804051B0 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // edi
  int DWORD; // ebx
  unsigned int v6; // ecx
  bool v7; // si
  CDefaultAssociationsProfileHandler *v8; // rcx
  __int64 v9; // rcx
  int BOOLWithREGSAM; // esi
  unsigned int v11; // r14d
  int String; // eax
  const unsigned __int16 *v14; // rdx
  CDefaultAssociationsProfileHandler *v15; // rcx
  unsigned int v16; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v18[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v19[40]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v20[264]; // [rsp+188h] [rbp+80h] BYREF

  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
  v19[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnLoad::StartActivity((OpenWithTelemetry::DefaultAssociationsOnLoad *)v19);
  SampleEnlightenmentUser();
  CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting((__int64)this, 0LL);
  v4 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\Associations",
            L"FileAssociationsUpdateVersion",
            &v17);
  if ( DWORD == -2147024894 )
  {
    v17 = 0;
    DWORD = 0;
  }
  v7 = (int)SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
              L"AppUpgradeVersion",
              &v16) >= 0
    && ((int)SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
               L"AppUpgradeVersion",
               v18) < 0
     || v16 != v18[0]);
  if ( DWORD >= 0 )
  {
    if ( v17 >= 0xA && !v7 )
      goto LABEL_8;
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      0xAu);
    if ( v7 )
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
        L"AppUpgradeVersion",
        2u);
    ApplyExtraPrompts();
    DWORD = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v15, v14, v7);
    if ( DWORD >= 0 )
    {
      ApplyDefaultsForExtension();
LABEL_8:
      if ( IsDomainMemberMode(v6) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(v8, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start);
        String = SHRegGetStringEx(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Policies\\Microsoft\\Windows\\System",
                   L"DefaultAssociationsConfiguration",
                   2,
                   v20,
                   0x104u);
        DWORD = String;
        if ( String >= 0 )
        {
          DWORD = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(v8, v20);
        }
        else if ( String == -2147024894 )
        {
          DWORD = 0;
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          Template_q(v8, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop, (unsigned int)DWORD);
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
                           (int *)&v16);
        if ( BOOLWithREGSAM == -2147024894 )
        {
          v11 = 0;
          BOOLWithREGSAM = 0;
        }
        else
        {
          v11 = v16;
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
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v19, 0LL);
  v19[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v19);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v19);
  return 0LL;
}
