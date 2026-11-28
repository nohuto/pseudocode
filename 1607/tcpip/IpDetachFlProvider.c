/*
 * XREFs of IpDetachFlProvider @ 0x1C0158070
 * Callers:
 *     <none>
 * Callees:
 *     IpDisableFlProviderContext @ 0x1C01581AC (IpDisableFlProviderContext.c)
 *     IppDetachFlProviderComplete @ 0x1C0158380 (IppDetachFlProviderComplete.c)
 *     WPP_SF_s @ 0x1C01587B4 (WPP_SF_s_ea_1C01587B4.c)
 */

__int64 __fastcall IpDetachFlProvider(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 64);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      34LL,
      &WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids,
      *(_QWORD *)(v1 + 8));
  }
  IpDisableFlProviderContext(a1, *(_QWORD *)(a1 + 40));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) == 1 )
    IppDetachFlProviderComplete(v1 + 17280, a1);
  return 259LL;
}
