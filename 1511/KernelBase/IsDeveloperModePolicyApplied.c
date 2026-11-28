/*
 * XREFs of IsDeveloperModePolicyApplied @ 0x1800BE130
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x1800BE0C4 (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 */

LSTATUS __fastcall IsDeveloperModePolicyApplied(_DWORD *a1)
{
  LSTATUS result; // eax
  int v3; // edx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0xFFFF;
  result = GetUnlockPolicyValue(L"AllowDevelopmentWithoutDevLicense", &v4);
  v3 = 0;
  if ( result >= 0 )
  {
    LOBYTE(v3) = v4 != 0xFFFF;
    *a1 = v3;
  }
  return result;
}
