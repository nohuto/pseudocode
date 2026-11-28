/*
 * XREFs of Template_t @ 0x1802B641C
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802A7600 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

ULONG __fastcall Template_t(__int64 a1, __int64 a2, int a3)
{
  int *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v4 = &v7;
  v6 = 0;
  v5 = 4;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &OperationManager_ServiceModeChange_Info,
           1u,
           (PEVENT_DATA_DESCRIPTOR)&v4);
}
