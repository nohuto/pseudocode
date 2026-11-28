/*
 * XREFs of ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803DF9F0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18008F6E8 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x1800AE1DC (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x1800D8378 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1803DF59C (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ @ 0x1803DFBC8 (-StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803E01F0 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::OnCreate(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4)
{
  struct OpenWithTelemetry *v6; // rax
  int v7; // edi
  CDefaultAssociationsProfileHandler *v8; // rcx
  __int64 v9; // rcx
  int v11; // [rsp+20h] [rbp-178h] BYREF
  int v12[3]; // [rsp+24h] [rbp-174h] BYREF
  _QWORD v13[40]; // [rsp+30h] [rbp-168h] BYREF

  v6 = OpenWithTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v13,
    *((_QWORD *)v6 + 1),
    (__int64)"DefaultAssociationsOnCreate");
  v13[0] = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnCreate::StartActivity((OpenWithTelemetry::DefaultAssociationsOnCreate *)v13);
  v7 = 0;
  if ( (a4 & 8) == 0
    || (v12[0] = 4, (int)SHWindowsPolicyGetValue(&POLID_DisableRoamedProfileInit, &v11, v12) < 0)
    || !v11 )
  {
    CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting(this, 1LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(
        Microsoft_Windows_Shell_CoreHandle,
        &Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Start);
    ApplyExtraPrompts();
    v7 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
           v8,
           L"%windir%\\system32\\oemdefaultassociations.xml");
    if ( v7 == -2147024894 )
      v7 = 0;
    if ( v7 >= 0 )
    {
      SHRegSetDWORDW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        L"FileAssociationsUpdateVersion",
        10);
      SampleEnlightenmentUser();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q(v9, &Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Stop, (unsigned int)v7);
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v13, 0);
  v13[0] = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v13);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v13);
  return (unsigned int)v7;
}
