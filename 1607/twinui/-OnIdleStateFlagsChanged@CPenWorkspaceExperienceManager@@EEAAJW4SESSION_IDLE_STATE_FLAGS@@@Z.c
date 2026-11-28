/*
 * XREFs of ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180042300
 * Callers:
 *     ??$CallSinks@PEBV_lambda_350310f2b1f21b1ae67df574f197fbc6_@@@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAXP6AXPEAUIImmersiveSessionIdleNotification@@PEBV_lambda_350310f2b1f21b1ae67df574f197fbc6_@@@Z1@Z @ 0x18010684C (--$CallSinks@PEBV_lambda_350310f2b1f21b1ae67df574f197fbc6_@@@-$CEventSource@UIImmersiveSessionId.c)
 * Callees:
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180042474 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1801120C8 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180114770 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019DA80 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x1803754C0 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x180375870 (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377CD8 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPenWorkspaceExperienceManager::OnIdleStateFlagsChanged(__int64 a1, char a2)
{
  char v4; // di
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 v8; // r8
  int v9; // eax
  struct Windows::Foundation::Collections::IPropertySet *v10; // r9
  __int64 v11; // rdx
  int v13; // eax
  struct IPropertyStore *v14; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v15[8]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-50h]
  _BYTE v17[24]; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v18; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v16 = -2LL;
  v4 = (a2 & 2) != 0;
  if ( v4 != *(_BYTE *)(a1 + 400) )
  {
    if ( (a2 & 2) == 0 )
      CPenWorkspaceExperienceManager::SetZBand((CPenWorkspaceExperienceManager *)(a1 - 24));
    *(_BYTE *)(a1 + 400) = v4;
    if ( !*(_BYTE *)(a1 + 552) && *(_DWORD *)(a1 + 144) == 2 )
      CPenWorkspaceExperienceManager::SizeWindowForHome((CPenWorkspaceExperienceManager *)(a1 - 24));
    v14 = 0LL;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v20,
           &v14);
    v6 = v5;
    v20 = 0LL;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41D,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v5,
        (int)v14);
      goto LABEL_12;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(v17, &off_1805CA3F0);
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v15, v14);
    LOBYTE(v7) = *(_BYTE *)(a1 + 400);
    v9 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(v15, v18, v8, v7);
    v6 = v9;
    if ( v9 < 0 )
    {
      v11 = 1057LL;
      goto LABEL_11;
    }
    v9 = CSingleViewShellExperience::Reactivate(
           (CSingleViewShellExperience *)(a1 + 96),
           v18,
           (struct Windows::Foundation::Collections::IPropertySet *)v14,
           v10);
    v6 = v9;
    if ( v9 < 0 )
    {
      v11 = 1059LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v9,
        (int)v14);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v15);
      v18 = 0LL;
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
      return v6;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v15);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  }
  if ( (a2 & 8) != 0 && CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v13 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)(a1 - 24), 1);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x428,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v13,
        (int)v14);
  }
  return 0LL;
}
