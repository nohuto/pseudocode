/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18026C2B0
 * Callers:
 *     ?EnsurePickerParentHasForeground@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@@Z @ 0x18026C3D4 (-EnsurePickerParentHasForeground@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180409F60 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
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
  NTSTATUS PackageClaims; // ecx
  int v8; // eax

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
    v8 = 2;
    if ( (*(_BYTE *)token_0 & 1) != 0 )
    {
      if ( (*(_BYTE *)token_0 & 2) != 0 )
      {
        v8 = 4;
        if ( (*(_BYTE *)token_0 & 4) == 0 )
        {
          if ( (*(_QWORD *)AttributesPresent & 4) != 0 )
            v8 = 1;
          else
            v8 = (*(_QWORD *)AttributesPresent & 8) != 0 ? 6 : 0;
        }
      }
      else
      {
        v8 = 5;
      }
    }
    *PkgClaim = (AppModelPolicy_PolicyValue)`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table[2][v8];
  }
  return PackageClaims | 0x10000000u;
}
