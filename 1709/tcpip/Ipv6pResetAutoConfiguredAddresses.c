/*
 * XREFs of Ipv6pResetAutoConfiguredAddresses @ 0x1C0015CE4
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C000F7C0 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0015F14 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRefreshAddressLifetimes @ 0x1C0016278 (IppRefreshAddressLifetimes.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006C448 (IppHandleAddressLifetimeTimeout.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

unsigned __int64 __fastcall Ipv6pResetAutoConfiguredAddresses(__int64 a1, unsigned int a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  _BYTE v7[32]; // [rsp+20h] [rbp-48h] BYREF

  result = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 400) & 2) == 0 )
  {
    memset(v7, 0, sizeof(v7));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry(a1 + 600, v7);
      if ( !result )
        break;
      v6 = result - 72;
      if ( (*(_DWORD *)(result - 72 + 60) & 0xF0) == 0x40 )
      {
        IppRefreshAddressLifetimes((unsigned int)v5, v6);
        if ( a2 < *(_DWORD *)(v6 + 140) )
          *(_DWORD *)(v6 + 140) = a2;
        if ( a2 < *(_DWORD *)(v6 + 144) )
          *(_DWORD *)(v6 + 144) = a2;
        IppHandleAddressLifetimeTimeout(v6, (unsigned int)v5);
      }
    }
    *(_DWORD *)(a1 + 512) = 0;
  }
  return result;
}
