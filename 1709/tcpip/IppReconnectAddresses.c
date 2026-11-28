/*
 * XREFs of IppReconnectAddresses @ 0x1C0015DE4
 * Callers:
 *     IppReconnectSubInterface @ 0x1C0006F20 (IppReconnectSubInterface.c)
 * Callees:
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C001229C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0015F14 (IppEnumerateAdaptiveTableEntry.c)
 *     IppReconnectMulticastAddress @ 0x1C0015F88 (IppReconnectMulticastAddress.c)
 *     IppRefreshAddressLifetimes @ 0x1C0016278 (IppRefreshAddressLifetimes.c)
 *     IppRestartDad @ 0x1C0018DF8 (IppRestartDad.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Ds @ 0x1C017611C (WPP_SF_Ds.c)
 */

__int64 __fastcall IppReconnectAddresses(_DWORD *a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 result; // rax
  _BYTE v10[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Ds(*((_QWORD *)WPP_GLOBAL_Control + 3), 20, a3, a1[2], *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL));
  }
  IppRestartLinkLocalAddressConfiguration((__int64)a1);
  memset(v10, 0, sizeof(v10));
  while ( 1 )
  {
    v6 = IppEnumerateAdaptiveTableEntry(a1 + 150, v10);
    if ( !v6 )
      break;
    v7 = v6 - 72;
    IppRefreshAddressLifetimes((unsigned int)v5, v6 - 72);
    if ( *(_DWORD *)(v7 + 104) )
    {
      if ( *(_DWORD *)(v7 + 140) )
      {
        LOBYTE(v8) = 1;
        IppRestartDad(v7, v8);
      }
    }
  }
  memset(v10, 0, sizeof(v10));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(a1 + 168, v10);
    if ( !result )
      break;
    IppReconnectMulticastAddress(result - 72);
  }
  return result;
}
