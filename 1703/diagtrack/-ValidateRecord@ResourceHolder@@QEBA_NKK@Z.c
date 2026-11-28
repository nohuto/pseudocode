/*
 * XREFs of ?ValidateRecord@ResourceHolder@@QEBA_NKK@Z @ 0x180054230
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800537CC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z @ 0x180053C94 (-ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z.c)
 *     ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z @ 0x180053EDC (-Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z.c)
 *     ?GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z @ 0x1800541B8 (-GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateRecord(ResourceHolder *this, unsigned int a2, int a3)
{
  unsigned int v3; // r9d

  v3 = *((_DWORD *)this + 4) - *(_DWORD *)this;
  return a2 >= v3 && a2 + a3 < *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) + v3 + 1;
}
