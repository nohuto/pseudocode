/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1801A38D8
 * Callers:
 *     ?RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1801AA82C (-RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UI.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x18024C9D4 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803D4824 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *token,
        AppModelPolicy_Type policyValue,
        AppModelPolicy_PolicyValue *PkgClaim,
        _PS_PKG_CLAIM *AttributesPresent,
        unsigned __int64 *token_0)
{
  NTSTATUS PackageClaims; // edx
  AppModelPolicy_PolicyValue v8; // ecx

  PackageClaims = RtlQueryPackageClaims(token, 0LL, 0LL, 0LL, 0LL, 0LL, AttributesPresent, token_0);
  if ( PackageClaims == -1073741275 )
  {
    *token_0 = 0LL;
    PackageClaims = 0;
    *(_WORD *)AttributesPresent = 0;
  }
  *PkgClaim = 0;
  if ( PackageClaims >= 0 )
  {
    if ( (*(_BYTE *)token_0 & 1) != 0 )
    {
      if ( (*(_BYTE *)token_0 & 2) == 0 || (*(_BYTE *)token_0 & 4) != 0 )
      {
        v8 = AppModelPolicy_WindowingModel_LegacyPhone;
LABEL_13:
        *PkgClaim = v8;
        return PackageClaims | 0x10000000u;
      }
      if ( (*(_QWORD *)AttributesPresent & 4) == 0 )
      {
        if ( (*(_QWORD *)AttributesPresent & 8) != 0 )
          v8 = AppModelPolicy_WindowingModel_None;
        else
          v8 = ((unsigned __int8)~*(_BYTE *)AttributesPresent >> 6) & 1 | 0x30000;
        goto LABEL_13;
      }
    }
    v8 = AppModelPolicy_WindowingModel_Hwnd;
    goto LABEL_13;
  }
  return PackageClaims | 0x10000000u;
}
