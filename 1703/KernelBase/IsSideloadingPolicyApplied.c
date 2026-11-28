/*
 * XREFs of IsSideloadingPolicyApplied @ 0x1800D0F30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x180002FE8 (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 */

LSTATUS __fastcall IsSideloadingPolicyApplied(_DWORD *a1)
{
  LSTATUS result; // eax
  int v3; // edx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0xFFFF;
  result = GetUnlockPolicyValue(L"AllowAllTrustedApps", &v4);
  v3 = 0;
  if ( result >= 0 )
  {
    LOBYTE(v3) = v4 < 2;
    *a1 = v3;
  }
  return result;
}
