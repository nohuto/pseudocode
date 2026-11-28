/*
 * XREFs of Ipv4pStartAddressManager @ 0x1C009A660
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeBlockType @ 0x1C009A814 (IppInitializeBlockType.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     IppUninitializeBlockType @ 0x1C0168E54 (IppUninitializeBlockType.c)
 */

__int64 __fastcall Ipv4pStartAddressManager(__int64 a1)
{
  __int64 Pool; // rax
  int v3; // edi

  Pool = FsbCreatePool(228LL, 0LL, 1634546761LL, 0LL);
  *(_QWORD *)(a1 + 18064) = Pool;
  if ( Pool )
  {
    v3 = IppInitializeBlockType(a1 + 18016, 204LL, 1635071049LL);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids);
      }
    }
    else
    {
      v3 = IppInitializeBlockType(a1 + 18032, 108LL, 1633825865LL);
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids);
        }
      }
      else
      {
        v3 = IppInitializeBlockType(a1 + 18000, 48LL, 1767978057LL);
        if ( v3 >= 0 )
        {
          _InterlockedIncrement(&IpngpReferenceCount);
          _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17700), 0x1000u);
          return 0LL;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids);
        }
        IppUninitializeBlockType(a1 + 18032);
      }
      IppUninitializeBlockType(a1 + 18016);
    }
    FsbDestroyPool(*(_QWORD *)(a1 + 18064));
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids);
    }
    return (unsigned int)-2147483643;
  }
  return (unsigned int)v3;
}
