/*
 * XREFs of ?GetTemplateResource@PublisherManifestResource@@QEBAKPEBUTemplateResource@@AEAUTemplateResourceData@@@Z @ 0x1801B0970
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180155900 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x1801B12E4 (-ValidateBytes@ResourceHolder@@AEBA_NKK@Z.c)
 */

__int64 __fastcall PublisherManifestResource::GetTemplateResource(
        PublisherManifestResource *this,
        const struct TemplateResource *a2,
        struct TemplateResourceData *a3)
{
  struct TemplateResourceData *v3; // r11
  const struct TemplateResource *v4; // r10
  unsigned int v6; // eax

  v3 = a3;
  v4 = a2;
  if ( *(_DWORD *)a2 != 1347241300 )
    return 13LL;
  v6 = *((_DWORD *)a2 + 3);
  if ( *((_DWORD *)a2 + 2) > v6
    || v6
    && (v6 > 0xCCCCCCC
     || !ResourceHolder::ValidateBytes((PublisherManifestResource *)((char *)this + 112), *((_DWORD *)a2 + 4), 20 * v6)) )
  {
    return 13LL;
  }
  *(_OWORD *)((char *)v3 + 36) = *(_OWORD *)((char *)v4 + 24);
  *((_DWORD *)v3 + 8) = *((_DWORD *)v4 + 5);
  *(_QWORD *)v3 = (char *)v4 + 40;
  *((_DWORD *)v3 + 2) = *((_DWORD *)v4 + 1) - 40;
  *((_DWORD *)v3 + 3) = *((_DWORD *)v4 + 2);
  *((_DWORD *)v3 + 4) = *((_DWORD *)v4 + 3);
  if ( *((_DWORD *)v4 + 3) )
    *((_QWORD *)v3 + 3) = *((_QWORD *)this + 14) + *((unsigned int *)v4 + 4);
  else
    *((_QWORD *)v3 + 3) = 0LL;
  return 0LL;
}
