/*
 * XREFs of IpDetachNsiClient @ 0x1C0158100
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C01587B4 (WPP_SF_s_ea_1C01587B4.c)
 */

__int64 __fastcall IpDetachNsiClient(_QWORD *a1)
{
  __int64 v1; // r9

  v1 = a1[4];
  a1[2] = a1[3];
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 17432)) == 1 )
  {
    *(_QWORD *)(v1 + 17424) = 0LL;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        38LL,
        &WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids,
        *(_QWORD *)(v1 + 8));
    }
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        39LL,
        &WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids,
        *(_QWORD *)(v1 + 8));
    }
    return 259LL;
  }
}
