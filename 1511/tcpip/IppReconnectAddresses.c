/*
 * XREFs of IppReconnectAddresses @ 0x1C0085E84
 * Callers:
 *     IppReconnectSubInterface @ 0x1C008BCEC (IppReconnectSubInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0066B70 (IppEnumerateAdaptiveTableEntry.c)
 *     IppReconnectMulticastAddress @ 0x1C0085FAC (IppReconnectMulticastAddress.c)
 *     IppRefreshAddressLifetimes @ 0x1C0088BC4 (IppRefreshAddressLifetimes.c)
 *     IppRestartDad @ 0x1C0089B28 (IppRestartDad.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008F40C (IppRestartLinkLocalAddressConfiguration.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_Ds @ 0x1C0150578 (WPP_SF_Ds.c)
 */

char *__fastcall IppReconnectAddresses(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rsi
  char *v4; // rax
  char *v5; // rbx
  char *result; // rax
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v3 = (v2 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v2) >> 1)) >> 8;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22,
      (unsigned int)&WPP_40383801b7f4f5ad77a0870cc1669685_Traceguids,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 8LL));
  }
  IppRestartLinkLocalAddressConfiguration(a1);
  memset(v7, 0, sizeof(v7));
  while ( 1 )
  {
    v4 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 592), (__int64)v7);
    if ( !v4 )
      break;
    v5 = v4 - 72;
    IppRefreshAddressLifetimes((unsigned int)v3, v4 - 72);
    if ( *((_DWORD *)v5 + 26) )
    {
      if ( *((_DWORD *)v5 + 35) )
        IppRestartDad(v5);
    }
  }
  memset(v7, 0, sizeof(v7));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 664), (__int64)v7);
    if ( !result )
      break;
    IppReconnectMulticastAddress(result - 72);
  }
  return result;
}
