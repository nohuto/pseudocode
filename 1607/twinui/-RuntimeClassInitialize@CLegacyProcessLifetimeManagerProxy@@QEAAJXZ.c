/*
 * XREFs of ?RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ @ 0x1801793DC
 * Callers:
 *     ??$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180179898 (--$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180301E44 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyProcessLifetimeManagerProxy::RuntimeClassInitialize(CDCompAbstractThumbnail **this)
{
  HRESULT Instance; // eax
  LPVOID v3; // rbx
  int v4; // eax
  int v5; // eax
  int ppv; // [rsp+20h] [rbp-58h]
  LPVOID v8[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h] BYREF
  CDCompAbstractThumbnail *v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8[1] = (LPVOID)-2LL;
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v8);
  Instance = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, v8);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
    __debugbreak();
  }
  v3 = v8[0];
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 14);
  v4 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v3 + 24LL))(
         v3,
         &SID_ProcessLifetimeManagerControl,
         &GUID_00000000_0000_0000_c000_000000000046,
         (char *)this + 112);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x1C,
      (unsigned int)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
      (const char *)(unsigned int)v4,
      ppv);
    __debugbreak();
  }
  v9 = *(_OWORD *)&SID_ProcessLifetimeManagerControl.Revision;
  v10 = this[14];
  v11 = 0LL;
  v5 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(this + 4),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v9,
         1uLL);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
      (const char *)(unsigned int)v5,
      ppv);
    JUMPOUT(0x180263820LL);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v8);
  return 0LL;
}
