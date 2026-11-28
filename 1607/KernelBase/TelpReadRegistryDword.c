/*
 * XREFs of TelpReadRegistryDword @ 0x1800BF7D8
 * Callers:
 *     TelpCeipIsOptedInImpl @ 0x1800BF830 (TelpCeipIsOptedInImpl.c)
 *     TelpReadGroupPolicySetting @ 0x1800BF8D0 (TelpReadGroupPolicySetting.c)
 *     TelpReadUsersGroupPolicySetting @ 0x1800BF968 (TelpReadUsersGroupPolicySetting.c)
 * Callees:
 *     RegGetValueW @ 0x18002CC10 (RegGetValueW.c)
 */

LSTATUS __fastcall TelpReadRegistryDword(PVOID pvData, HKEY hkey, LPCWSTR lpSubKey, LPCWSTR lpValue)
{
  LSTATUS result; // eax
  DWORD pcbData[6]; // [rsp+40h] [rbp-18h] BYREF

  pcbData[0] = 4;
  result = RegGetValueW(hkey, lpSubKey, lpValue, 0x10010u, 0LL, pvData, pcbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
