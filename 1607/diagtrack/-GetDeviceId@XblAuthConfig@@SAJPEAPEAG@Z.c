/*
 * XREFs of ?GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18008AC30
 * Callers:
 *     ?UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001BD98 (-UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetXblDeviceId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18008AEC4 (-GetXblDeviceId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z @ 0x18008B7F0 (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z.c)
 */

LSTATUS __fastcall XblAuthConfig::GetDeviceId(unsigned __int16 **a1)
{
  LSTATUS result; // eax
  DWORD v3[4]; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int16 v4[32]; // [rsp+50h] [rbp-58h] BYREF

  v3[0] = 64;
  result = RegGetValueW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\XboxLive", L"DeviceId", 2u, 0LL, v4, v3);
  if ( !result )
    return XblAuthConfig::ProcessHeapStringDup(a1, v4);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
