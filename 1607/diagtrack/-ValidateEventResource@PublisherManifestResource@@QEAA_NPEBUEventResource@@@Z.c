/*
 * XREFs of ?ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z @ 0x180144B9C
 * Callers:
 *     ?GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x180143F48 (-GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 * Callees:
 *     ?ValidateRecord@ResourceHolder@@QEBA_NKK@Z @ 0x18010B1DC (-ValidateRecord@ResourceHolder@@QEBA_NKK@Z.c)
 *     ?ValidateRecord@ResourceHolder@@QEAA_NKKK@Z @ 0x180144C3C (-ValidateRecord@ResourceHolder@@QEAA_NKKK@Z.c)
 */

bool __fastcall PublisherManifestResource::ValidateEventResource(
        PublisherManifestResource *this,
        const struct EventResource *a2)
{
  const struct EventResource *v2; // r10
  PublisherManifestResource *v3; // r11
  unsigned int v4; // edx
  bool result; // al
  unsigned int v6; // edx
  int v7; // r8d
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // r9d

  v2 = a2;
  v3 = this;
  v4 = *((_DWORD *)a2 + 5);
  result = 0;
  if ( !v4 || ResourceHolder::ValidateRecord((PublisherManifestResource *)((char *)this + 96), v4, 40) )
  {
    v6 = *((_DWORD *)v2 + 6);
    v7 = 12;
    if ( !v6 || ResourceHolder::ValidateRecord((PublisherManifestResource *)((char *)v3 + 96), v6, 12) )
    {
      v8 = *((_DWORD *)v2 + 7);
      if ( !v8 || ResourceHolder::ValidateRecord((PublisherManifestResource *)((char *)v3 + 96), v8, v7) )
      {
        v9 = *((_DWORD *)v2 + 8);
        if ( !v9 || ResourceHolder::ValidateRecord((PublisherManifestResource *)((char *)v3 + 96), v9, 28) )
        {
          v10 = *((_DWORD *)v2 + 9);
          if ( !v10
            || ResourceHolder::ValidateRecord(
                 (PublisherManifestResource *)((char *)v3 + 96),
                 *((_DWORD *)v2 + 10),
                 4u,
                 v10) )
          {
            return 1;
          }
        }
      }
    }
  }
  return result;
}
