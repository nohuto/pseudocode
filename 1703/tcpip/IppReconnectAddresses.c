/*
 * XREFs of IppReconnectAddresses @ 0x1C00935D4
 * Callers:
 *     IppReconnectSubInterface @ 0x1C0093440 (IppReconnectSubInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C004C954 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRestartDad @ 0x1C008C708 (IppRestartDad.c)
 *     IppReconnectMulticastAddress @ 0x1C0093704 (IppReconnectMulticastAddress.c)
 *     IppRefreshAddressLifetimes @ 0x1C00937B8 (IppRefreshAddressLifetimes.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C0093840 (IppRestartLinkLocalAddressConfiguration.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_Ds @ 0x1C016ACFC (WPP_SF_Ds.c)
 */

char *__fastcall IppReconnectAddresses(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  char *v6; // rax
  __int64 v7; // rbx
  char *result; // rax
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20,
      a3,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL));
  }
  IppRestartLinkLocalAddressConfiguration(a1);
  memset(v9, 0, sizeof(v9));
  while ( 1 )
  {
    v6 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 600), (__int64)v9);
    if ( !v6 )
      break;
    v7 = (__int64)(v6 - 72);
    IppRefreshAddressLifetimes((unsigned int)v5, v6 - 72);
    if ( *(_DWORD *)(v7 + 104) )
    {
      if ( *(_DWORD *)(v7 + 140) )
        IppRestartDad(v7, 1);
    }
  }
  memset(v9, 0, sizeof(v9));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 672), (__int64)v9);
    if ( !result )
      break;
    IppReconnectMulticastAddress(result - 72);
  }
  return result;
}
