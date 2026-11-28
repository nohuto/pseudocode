/*
 * XREFs of ?ValidateRecord@ResourceHolder@@QEBA_NKK@Z @ 0x18010B1DC
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18010A724 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z @ 0x18010AE10 (-GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z.c)
 *     ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z @ 0x1801443F4 (-Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z.c)
 *     ?ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z @ 0x180144B9C (-ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateRecord(ResourceHolder *this, unsigned int a2, int a3)
{
  unsigned int v3; // r9d

  v3 = *((_DWORD *)this + 4) - *(_DWORD *)this;
  return a2 >= v3 && a2 + a3 < *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) + v3 + 1;
}
