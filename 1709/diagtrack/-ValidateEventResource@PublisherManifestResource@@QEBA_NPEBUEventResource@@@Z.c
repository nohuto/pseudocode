/*
 * XREFs of ?ValidateEventResource@PublisherManifestResource@@QEBA_NPEBUEventResource@@@Z @ 0x1801B1330
 * Callers:
 *     ?GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x1801B076C (-GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x1801B12E4 (-ValidateBytes@ResourceHolder@@AEBA_NKK@Z.c)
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
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // r8d

  v2 = a2;
  v3 = this;
  v4 = *((_DWORD *)a2 + 5);
  result = 0;
  if ( !v4 || ResourceHolder::ValidateBytes((PublisherManifestResource *)((char *)this + 112), v4, 40) )
  {
    v6 = *((_DWORD *)v2 + 6);
    if ( !v6 || ResourceHolder::ValidateBytes((PublisherManifestResource *)((char *)v3 + 112), v6, 12) )
    {
      v7 = *((_DWORD *)v2 + 7);
      if ( !v7 || ResourceHolder::ValidateBytes((PublisherManifestResource *)((char *)v3 + 112), v7, 12) )
      {
        v8 = *((_DWORD *)v2 + 8);
        if ( !v8 || ResourceHolder::ValidateBytes((PublisherManifestResource *)((char *)v3 + 112), v8, 28) )
        {
          v9 = *((_DWORD *)v2 + 9);
          if ( !v9
            || v9 <= 0x3FFFFFFF
            && ResourceHolder::ValidateBytes(
                 (PublisherManifestResource *)((char *)v3 + 112),
                 *((_DWORD *)v2 + 10),
                 4 * v9) )
          {
            return 1;
          }
        }
      }
    }
  }
  return result;
}
