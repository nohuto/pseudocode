/*
 * XREFs of ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x1800DA0EC
 * Callers:
 *     IsDeveloperModePolicyApplied @ 0x1800DA150 (IsDeveloperModePolicyApplied.c)
 *     IsSideloadingPolicyApplied @ 0x1800DA190 (IsSideloadingPolicyApplied.c)
 * Callees:
 *     RegGetValueW @ 0x18003E960 (RegGetValueW.c)
 */

LSTATUS __fastcall GetUnlockPolicyValue(LPCWSTR lpValue, unsigned int *a2)
{
  LSTATUS result; // eax
  DWORD v3; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0xFFFF;
  v3 = 4;
  result = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
             lpValue,
             0x10u,
             0LL,
             a2,
             &v3);
  if ( result == 2 )
    result = 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
