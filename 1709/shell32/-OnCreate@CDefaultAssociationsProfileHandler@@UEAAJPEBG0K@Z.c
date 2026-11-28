/*
 * XREFs of ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180373680
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A0698 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A073C (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A0820 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A086C (--1-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x1800AED28 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x1800AF880 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800AF908 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x18037278C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x180372F2C (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ @ 0x18037387C (-StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180374248 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::OnCreate(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4)
{
  int v6; // edi
  __int64 v7; // rcx
  CDefaultAssociationsProfileHandler *v8; // rcx
  __int64 v9; // rcx
  int v11; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v13[40]; // [rsp+48h] [rbp-C0h] BYREF

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileCreated", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"DefaultAssociationsOnCreate");
  v13[0] = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnCreate::StartActivity((OpenWithTelemetry::DefaultAssociationsOnCreate *)v13);
  v6 = 0;
  if ( (a4 & 8) == 0
    || (LODWORD(v12) = 4, (int)SHWindowsPolicyGetValue(&POLID_DisableRoamedProfileInit, &v11, &v12) < 0)
    || !v11 )
  {
    CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting((__int64)this, 1LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v7, (__int64)&Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Start);
    ApplyExtraPrompts();
    v6 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
           v8,
           L"%windir%\\system32\\oemdefaultassociations.xml");
    if ( v6 == -2147024894 )
      v6 = 0;
    if ( v6 >= 0 )
    {
      v11 = 17;
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        L"FileAssociationsUpdateVersion",
        4u,
        (BYTE *)&v11,
        4u);
      SampleEnlightenmentUser();
      ApplyDefaultsForExtension();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0d(v9, &Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Stop, (unsigned int)v6);
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v13,
    0);
  v13[0] = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v13);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  return (unsigned int)v6;
}
