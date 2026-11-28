/*
 * XREFs of ?GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z @ 0x180047FD0
 * Callers:
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180049B84 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z @ 0x18004913C (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z.c)
 */

int __fastcall XblAuthConfig::GetSandbox(unsigned __int16 **a1)
{
  LSTATUS ValueW; // eax
  const unsigned __int16 *v4; // rdx
  DWORD pcbData[4]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE pvData[64]; // [rsp+50h] [rbp-58h] BYREF

  if ( (unsigned int)XblaIsConsole() )
    return XblaGetXblSandbox(a1);
  pcbData[0] = 64;
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\XboxLive", L"Sandbox", 2u, 0LL, pvData, pcbData);
  v4 = (const unsigned __int16 *)pvData;
  if ( ValueW )
    v4 = L"RETAIL";
  return XblAuthConfig::ProcessHeapStringDup(a1, v4);
}
