/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18008F780
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18008F6E8 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x1800AE1DC (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x1800D6C6C (-IsDomainMemberMode@@YA_NXZ.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x1800D8378 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ @ 0x1801235CC (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?IsCurrentUserConnected@@YA_NXZ @ 0x180125A3C (-IsCurrentUserConnected@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1803DF59C (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803E01F0 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803E02B0 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     SHRegSetBOOLW @ 0x180562648 (SHRegSetBOOLW.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  struct OpenWithTelemetry *v4; // rax
  unsigned int v5; // edi
  LSTATUS DWORDW; // ebx
  bool v7; // si
  const unsigned __int16 *v8; // rdx
  CDefaultAssociationsProfileHandler *v9; // rcx
  int v10; // r9d
  int String; // eax
  CDefaultAssociationsProfileHandler *v12; // rcx
  __int64 v13; // rcx
  int BOOLWithREGSAM; // esi
  int v15; // r14d
  int v17; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v20[40]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v21[264]; // [rsp+188h] [rbp+80h] BYREF

  v4 = OpenWithTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    v20,
    *((_QWORD *)v4 + 1),
    "DefaultAssociationsOnLoad");
  v20[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnLoad::StartActivity((OpenWithTelemetry::DefaultAssociationsOnLoad *)v20);
  SampleEnlightenmentUser();
  CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting(this, 0LL);
  v5 = 0;
  DWORDW = SHRegGetDWORDW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\Associations",
             L"FileAssociationsUpdateVersion",
             &v18);
  if ( DWORDW == -2147024894 )
  {
    v18 = 0;
    DWORDW = 0;
  }
  v7 = SHRegGetDWORDW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
         L"AppUpgradeVersion",
         &v17) >= 0
    && (SHRegGetDWORDW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
          L"AppUpgradeVersion",
          &v19) < 0
     || v17 != (_DWORD)v19);
  if ( DWORDW >= 0 )
  {
    if ( v18 < 0xA || v7 )
    {
      SHRegSetDWORDW(
        -2147483647LL,
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        L"FileAssociationsUpdateVersion",
        10LL);
      if ( v7 )
        SHRegSetDWORDW(
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
          L"AppUpgradeVersion",
          2LL);
      ApplyExtraPrompts();
      DWORDW = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v9, v8, v7);
    }
    if ( DWORDW >= 0 )
    {
      if ( IsDomainMemberMode() )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Shell_CoreHandle,
            &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start);
        String = SHRegGetStringExW(
                   -2147483646,
                   (unsigned int)L"Software\\Policies\\Microsoft\\Windows\\System",
                   (unsigned int)L"DefaultAssociationsConfiguration",
                   2,
                   (__int64)v21,
                   260);
        DWORDW = String;
        if ( String < 0 )
        {
          if ( String == -2147024894 )
            DWORDW = 0;
        }
        else
        {
          DWORDW = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(v12, v21);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          Template_q(v12, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop, (unsigned int)DWORDW);
      }
      if ( DWORDW >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Shell_CoreHandle,
            &Shell32_DefaultAssociationsProfileHandler_OnLoad_CheckConnected_Start);
        BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                           -2147483647,
                           (unsigned int)L"Software\\Microsoft\\Windows\\Shell\\Associations",
                           (unsigned int)L"IsConnectedAtLogon",
                           v10,
                           (__int64)&v17);
        if ( BOOLWithREGSAM == -2147024894 )
        {
          v15 = 0;
          BOOLWithREGSAM = 0;
        }
        else
        {
          v15 = v17;
        }
        if ( BOOLWithREGSAM >= 0 && IsCurrentUserConnected() != (v15 != 0) )
        {
          LOBYTE(v5) = v15 == 0;
          SHRegSetBOOLW(-2147483647LL, L"Software\\Microsoft\\Windows\\Shell\\Associations", L"IsConnectedAtLogon", v5);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          Template_q(
            v13,
            &Shell32_DefaultAssociationsProfileHandler_OnLoad_CheckConnected_Stop,
            (unsigned int)BOOLWithREGSAM);
      }
    }
  }
  wil::ActivityBase<1,35184372088832,5>::Stop(v20, 0LL);
  v20[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v20);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(v20);
  return 0LL;
}
