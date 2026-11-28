/*
 * XREFs of ?SetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x18009BBE0
 * Callers:
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18004C3A0 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180086FE8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::COsEvents::SetBootStatusItem(void *a1, enum RTL_BSD_ITEM_TYPE a2, int a3)
{
  NTSTATUS SetBootStatusData; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  SetBootStatusData = RtlGetSetBootStatusData(a1, 0, a2, &v6, 4u, 0LL);
  if ( SetBootStatusData >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x290,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
             (const char *)(unsigned int)SetBootStatusData);
}
