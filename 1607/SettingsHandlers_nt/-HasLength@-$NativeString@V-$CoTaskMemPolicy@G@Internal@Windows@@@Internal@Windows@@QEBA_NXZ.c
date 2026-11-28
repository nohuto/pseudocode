/*
 * XREFs of ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800AA2A4
 * Callers:
 *     ?IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800AA320 (-IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DD220 (-GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x1802E2330 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(
        _WORD **a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *a1 )
    return **a1 != 0;
  return result;
}
