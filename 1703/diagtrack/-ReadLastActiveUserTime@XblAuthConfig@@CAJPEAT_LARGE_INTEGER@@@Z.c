/*
 * XREFs of ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x180073F3C
 * Callers:
 *     ?UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180036310 (-UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall XblAuthConfig::ReadLastActiveUserTime(union _LARGE_INTEGER *a1)
{
  LSTATUS result; // eax
  DWORD v2; // [rsp+58h] [rbp+10h] BYREF

  v2 = 8;
  result = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\XboxLive",
             L"LastActiveUserTime",
             0x40u,
             0LL,
             a1,
             &v2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
