/*
 * XREFs of IpDetachFlProvider @ 0x1C014E170
 * Callers:
 *     <none>
 * Callees:
 *     IpDisableFlProviderContext @ 0x1C014E2AC (IpDisableFlProviderContext.c)
 *     IppDetachFlProviderComplete @ 0x1C014E480 (IppDetachFlProviderComplete.c)
 *     WPP_SF_s @ 0x1C014E894 (WPP_SF_s_ea_1C014E894.c)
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
      33LL,
      &WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids,
      *(_QWORD *)(v1 + 8));
  }
  IpDisableFlProviderContext(a1, *(_QWORD *)(a1 + 40));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) == 1 )
    IppDetachFlProviderComplete(v1 + 17848, a1);
  return 259LL;
}
