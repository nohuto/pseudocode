/*
 * XREFs of WPP_SF__guid_DD @ 0x18024D100
 * Callers:
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18024AE78 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x18024B2DC (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18024B944 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF__guid_DD(TRACEHANDLE a1, USHORT a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v5 = va_arg(va1, _QWORD);
  return TraceMessage(a1, 0x2Bu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, a2, a4, 16LL, va, 4LL, va1, 4LL, 0LL);
}
