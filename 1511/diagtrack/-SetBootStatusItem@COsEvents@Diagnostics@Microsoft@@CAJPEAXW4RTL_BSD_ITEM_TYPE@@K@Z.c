/*
 * XREFs of ?SetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x1800CA778
 * Callers:
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800853D4 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ?Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800BF9F4 (-Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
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
    return wil::details::in1diag3::Return_NtStatusPreRelease(
             retaddr,
             (void *)0x1E7,
             (__int64)"base\\diagnosis\\diagtrack\\engine\\osevents.cpp",
             (const char *)(unsigned int)SetBootStatusData);
}
