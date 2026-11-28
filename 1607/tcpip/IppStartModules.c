/*
 * XREFs of IppStartModules @ 0x1C021E670
 * Callers:
 *     IppStartProtocolManager @ 0x1C009C860 (IppStartProtocolManager.c)
 *     NlStartup @ 0x1C021E360 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sD @ 0x1C015762C (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C01587B4 (WPP_SF_s_ea_1C01587B4.c)
 */

__int64 __fastcall IppStartModules(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 i; // rdi

  v4 = 0;
  v5 = 0LL;
  *a3 = 0;
  if ( a2 )
  {
    for ( i = a1 + 8; ; i += 48LL )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(i + 8))(a4);
      if ( v4 < 0 )
        break;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids,
          *(_QWORD *)i);
      }
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= a2 )
        return (unsigned int)v4;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids,
        *(_QWORD *)(a1 + 48 * v5 + 8),
        v4);
    }
  }
  return (unsigned int)v4;
}
