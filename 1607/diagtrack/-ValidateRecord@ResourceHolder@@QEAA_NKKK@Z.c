/*
 * XREFs of ?ValidateRecord@ResourceHolder@@QEAA_NKKK@Z @ 0x180144C3C
 * Callers:
 *     ?GetTemplateResource@PublisherManifestResource@@QEAAKPEBUTemplateResource@@AEAUTemplateResourceData@@@Z @ 0x180144058 (-GetTemplateResource@PublisherManifestResource@@QEAAKPEBUTemplateResource@@AEAUTemplateResourceD.c)
 *     ?ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z @ 0x180144B9C (-ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z.c)
 *     ?ValidateRecord@ResourceHolder@@QEAA_NPEAEKK@Z @ 0x180144C70 (-ValidateRecord@ResourceHolder@@QEAA_NPEAEKK@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateRecord(ResourceHolder *this, unsigned int a2, int a3, int a4)
{
  unsigned int v4; // r10d

  v4 = *((_DWORD *)this + 4) - *(_DWORD *)this;
  return a2 >= v4 && a2 + a4 * a3 < *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) + v4 + 1;
}
