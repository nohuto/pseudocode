/*
 * XREFs of WPP_SF_c @ 0x1802AAE1C
 * Callers:
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1802A9E28 (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AE.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_c(TRACEHANDLE a1, __int64 a2, __int64 a3, char a4)
{
  char v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, 0x44u, &v5, 1LL, 0LL);
}
