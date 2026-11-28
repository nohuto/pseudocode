/*
 * XREFs of Ipv6pStartAddressManager @ 0x1C00AA100
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeBlockType @ 0x1C00AA1D4 (IppInitializeBlockType.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IppUninitializeBlockType @ 0x1C015D114 (IppUninitializeBlockType.c)
 */

__int64 __fastcall Ipv6pStartAddressManager(__int64 a1)
{
  __int64 Pool; // rax
  int v3; // edi

  Pool = FsbCreatePool(240LL, 0LL, 1634547273LL, 0LL);
  *(_QWORD *)(a1 + 18040) = Pool;
  if ( Pool )
  {
    v3 = IppInitializeBlockType(a1 + 17992, 216LL, 1635071561LL);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids);
      }
    }
    else
    {
      v3 = IppInitializeBlockType(a1 + 18024, 120LL, 1633760841LL);
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids);
        }
      }
      else
      {
        v3 = IppInitializeBlockType(a1 + 17976, 56LL, 1767978569LL);
        if ( v3 >= 0 )
        {
          _InterlockedIncrement(&IpngpReferenceCount);
          _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17500), 0x1000u);
          return 0LL;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids);
        }
        IppUninitializeBlockType(a1 + 18024);
      }
      IppUninitializeBlockType(a1 + 17992);
    }
    FsbDestroyPool(*(_QWORD *)(a1 + 18040));
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids);
    }
    return (unsigned int)-2147483643;
  }
  return (unsigned int)v3;
}
