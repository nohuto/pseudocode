/*
 * XREFs of Ipv4pStartAdvertising @ 0x1C0191D10
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0019834 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C009F2B0 (Ipv4pResetAutoConfiguredRoutes.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pStartAdvertising(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 400) & 4) != 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_032dbd09527c361fa9a640fcc111d8f1_Traceguids,
      *(_DWORD *)(a1 + 8));
  }
  result = IppFindOrCreateLocalMulticastAddressUnderLock(
             (char *)&in4addr_allroutersonlink,
             (PRTL_AVL_TABLE *)a1,
             0LL,
             &v6);
  if ( (int)result >= 0 )
  {
    *(_BYTE *)(a1 + 400) |= 6u;
    *(_BYTE *)(a1 + 401) &= ~4u;
    Ipv4pResetAutoConfiguredRoutes(a1, 0);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
    {
      v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v4 = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
      v5 = v4 + 1;
      if ( (_DWORD)v4 == -1 )
        v5 = 1;
      *(_DWORD *)(a1 + 484) = v5;
      *(_DWORD *)(a1 + 480) = 3;
      IppTimerUpdateNextExpirationTick(v4, v5);
    }
    return 0LL;
  }
  return result;
}
