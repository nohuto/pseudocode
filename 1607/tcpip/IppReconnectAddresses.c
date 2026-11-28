/*
 * XREFs of IppReconnectAddresses @ 0x1C00ADE4C
 * Callers:
 *     IppReconnectSubInterface @ 0x1C00AEE5C (IppReconnectSubInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00201B4 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRestartDad @ 0x1C00AC5D0 (IppRestartDad.c)
 *     IppRefreshAddressLifetimes @ 0x1C00AC864 (IppRefreshAddressLifetimes.c)
 *     IppReconnectMulticastAddress @ 0x1C00ADF78 (IppReconnectMulticastAddress.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00AEDE4 (IppRestartLinkLocalAddressConfiguration.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_Ds @ 0x1C015A474 (WPP_SF_Ds.c)
 */

char *__fastcall IppReconnectAddresses(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rsi
  char *v4; // rax
  __int64 v5; // rbx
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
      (unsigned int)&WPP_a5033140463a31622dcc179ae44bdba6_Traceguids,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL));
  }
  IppRestartLinkLocalAddressConfiguration(a1);
  memset(v7, 0, sizeof(v7));
  while ( 1 )
  {
    v4 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 600), (__int64)v7);
    if ( !v4 )
      break;
    v5 = (__int64)(v4 - 72);
    IppRefreshAddressLifetimes(v3, (_DWORD *)v4 - 18);
    if ( *(_DWORD *)(v5 + 104) )
    {
      if ( *(_DWORD *)(v5 + 140) )
        IppRestartDad(v5, 1);
    }
  }
  memset(v7, 0, sizeof(v7));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 672), (__int64)v7);
    if ( !result )
      break;
    IppReconnectMulticastAddress(result - 72);
  }
  return result;
}
