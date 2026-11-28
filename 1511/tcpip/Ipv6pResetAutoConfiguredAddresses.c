/*
 * XREFs of Ipv6pResetAutoConfiguredAddresses @ 0x1C00A53C8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008C4E0 (Ipv6pRouterSolicitationTimeout.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A4FF8 (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C0174374 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C0174C60 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C0174D10 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0066B70 (IppEnumerateAdaptiveTableEntry.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0086DBC (IppHandleAddressLifetimeTimeout.c)
 *     IppRefreshAddressLifetimes @ 0x1C0088BC4 (IppRefreshAddressLifetimes.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

char *__fastcall Ipv6pResetAutoConfiguredAddresses(__int64 a1, unsigned int a2)
{
  char *result; // rax
  unsigned __int64 v5; // rdi
  char *v6; // rbx
  _BYTE v7[32]; // [rsp+20h] [rbp-48h] BYREF

  result = (char *)(0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL));
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 392) & 2) == 0 )
  {
    memset(v7, 0, sizeof(v7));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 592), (__int64)v7);
      if ( !result )
        break;
      v6 = result - 72;
      if ( (*((_DWORD *)result - 3) & 0xF0) == 0x40 )
      {
        IppRefreshAddressLifetimes(v5, v6);
        if ( a2 < *((_DWORD *)v6 + 35) )
          *((_DWORD *)v6 + 35) = a2;
        if ( a2 < *((_DWORD *)v6 + 36) )
          *((_DWORD *)v6 + 36) = a2;
        IppHandleAddressLifetimeTimeout((__int64)v6, v5);
      }
    }
    *(_DWORD *)(a1 + 504) = 0;
  }
  return result;
}
