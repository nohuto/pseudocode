/*
 * XREFs of ?ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z @ 0x180053C94
 * Callers:
 *     ?GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x180053D30 (-GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 * Callees:
 *     ?ValidateRecord@ResourceHolder@@QEBA_NKK@Z @ 0x180054230 (-ValidateRecord@ResourceHolder@@QEBA_NKK@Z.c)
 *     ?ValidateRecord@ResourceHolder@@QEAA_NKKK@Z @ 0x180054584 (-ValidateRecord@ResourceHolder@@QEAA_NKKK@Z.c)
 */

bool __fastcall PublisherManifestResource::ValidateEventResource(
        PublisherManifestResource *this,
        const struct EventResource *a2)
{
  const struct EventResource *v2; // r10
  PublisherManifestResource *v3; // r11
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // r8d
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // r9d
  bool result; // al

  v2 = a2;
  v3 = this;
  v4 = *((_DWORD *)a2 + 5);
  result = 0;
  if ( !v4 || ResourceHolder::ValidateRecord((PublisherManifestResource *)((char *)this + 96), v4, 0x28u) )
  {
    v5 = *((_DWORD *)v2 + 6);
    v6 = 12;
    if ( !v5 || ResourceHolder::ValidateRecord((PublisherManifestResource *)((char *)v3 + 96), v5, 0xCu) )
    {
      v7 = *((_DWORD *)v2 + 7);
      if ( !v7 || ResourceHolder::ValidateRecord((PublisherManifestResource *)((char *)v3 + 96), v7, v6) )
      {
        v8 = *((_DWORD *)v2 + 8);
        if ( !v8 || ResourceHolder::ValidateRecord((PublisherManifestResource *)((char *)v3 + 96), v8, 0x1Cu) )
        {
          v9 = *((_DWORD *)v2 + 9);
          if ( !v9
            || ResourceHolder::ValidateRecord(
                 (PublisherManifestResource *)((char *)v3 + 96),
                 *((_DWORD *)v2 + 10),
                 4u,
                 v9) )
          {
            return 1;
          }
        }
      }
    }
  }
  return result;
}
