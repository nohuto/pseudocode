/*
 * XREFs of IppStartModules @ 0x1C020C068
 * Callers:
 *     IppStartProtocolManager @ 0x1C008F8B0 (IppStartProtocolManager.c)
 *     NlStartup @ 0x1C020C100 (NlStartup.c)
 * Callees:
 *     IppInitializeTimerManager @ 0x1C008FB80 (IppInitializeTimerManager.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sD @ 0x1C014D848 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C014E894 (WPP_SF_s_ea_1C014E894.c)
 */

__int64 __fastcall IppStartModules(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  __int64 v7; // rbx
  __int64 i; // rdi
  int v9; // esi
  int v11; // [rsp+20h] [rbp-28h]

  *a3 = 0;
  IppInitializeTimerManager();
  v7 = 0LL;
  if ( !a2 )
    return 0LL;
  for ( i = a1 + 8; ; i += 48LL )
  {
    v9 = (*(__int64 (__fastcall **)(__int64))(i + 8))(a4);
    if ( v9 < 0 )
      break;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids,
        *(const char **)i);
    }
    v7 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v7 >= a2 )
      return 0LL;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v11 = v9;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids,
      *(const char **)(a1 + 48 * v7 + 8),
      v11);
  }
  return (unsigned int)v9;
}
