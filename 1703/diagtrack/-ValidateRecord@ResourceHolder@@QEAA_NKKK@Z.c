/*
 * XREFs of ?ValidateRecord@ResourceHolder@@QEAA_NKKK@Z @ 0x180054584
 * Callers:
 *     ?ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z @ 0x180053C94 (-ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z.c)
 *     ?GetTemplateResource@PublisherManifestResource@@QEAAKPEBUTemplateResource@@AEAUTemplateResourceData@@@Z @ 0x180053E3C (-GetTemplateResource@PublisherManifestResource@@QEAAKPEBUTemplateResource@@AEAUTemplateResourceD.c)
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x18005435C (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateRecord(ResourceHolder *this, unsigned int a2, int a3, int a4)
{
  unsigned int v4; // r10d

  v4 = *((_DWORD *)this + 4) - *(_DWORD *)this;
  return a2 >= v4 && a2 + a4 * a3 < *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) + v4 + 1;
}
