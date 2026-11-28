/*
 * XREFs of ?GetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x18004C5B0
 * Callers:
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18004C3A0 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::COsEvents::GetBootStatusItem(
        void *a1,
        enum RTL_BSD_ITEM_TYPE a2,
        unsigned int *a3,
        __int64 a4,
        int a5)
{
  NTSTATUS SetBootStatusData; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SetBootStatusData = RtlGetSetBootStatusData(a1, 1u, a2, a3, 4u, 0LL);
  if ( SetBootStatusData < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x287,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
             (const char *)(unsigned int)SetBootStatusData,
             a5);
  else
    return 0LL;
}
