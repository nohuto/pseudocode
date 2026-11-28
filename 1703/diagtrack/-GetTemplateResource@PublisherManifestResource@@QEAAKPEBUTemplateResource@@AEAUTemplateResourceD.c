/*
 * XREFs of ?GetTemplateResource@PublisherManifestResource@@QEAAKPEBUTemplateResource@@AEAUTemplateResourceData@@@Z @ 0x180053E3C
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800537CC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     ?ValidateRecord@ResourceHolder@@QEAA_NKKK@Z @ 0x180054584 (-ValidateRecord@ResourceHolder@@QEAA_NKKK@Z.c)
 */

__int64 __fastcall PublisherManifestResource::GetTemplateResource(
        PublisherManifestResource *this,
        const struct TemplateResource *a2,
        struct TemplateResourceData *a3)
{
  const struct TemplateResource *v4; // r11
  unsigned int v6; // r9d

  v4 = a2;
  if ( *(_DWORD *)a2 != 1347241300 )
    return 13LL;
  v6 = *((_DWORD *)a2 + 3);
  if ( *((_DWORD *)a2 + 2) > v6
    || v6
    && !ResourceHolder::ValidateRecord((PublisherManifestResource *)((char *)this + 96), *((_DWORD *)a2 + 4), 0x14u, v6) )
  {
    return 13LL;
  }
  *(_OWORD *)((char *)a3 + 36) = *(_OWORD *)((char *)v4 + 24);
  *((_DWORD *)a3 + 8) = *((_DWORD *)v4 + 5);
  *(_QWORD *)a3 = (char *)v4 + 40;
  *((_DWORD *)a3 + 2) = *((_DWORD *)v4 + 1) - 40;
  *((_DWORD *)a3 + 3) = *((_DWORD *)v4 + 2);
  *((_DWORD *)a3 + 4) = *((_DWORD *)v4 + 3);
  if ( *((_DWORD *)v4 + 3) )
    *((_QWORD *)a3 + 3) = *((_QWORD *)this + 12) + *((unsigned int *)v4 + 4);
  else
    *((_QWORD *)a3 + 3) = 0LL;
  return 0LL;
}
