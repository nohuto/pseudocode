/*
 * XREFs of ?ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z @ 0x18006F5FC
 * Callers:
 *     ?GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x18006F4E8 (-GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall PublisherManifestResource::ValidateEventResource(
        PublisherManifestResource *this,
        const struct EventResource *a2)
{
  unsigned int v2; // r10d
  unsigned int v5; // edx
  unsigned int v6; // r10d
  unsigned int v7; // edx
  unsigned int v8; // r10d
  unsigned int v9; // edx
  unsigned int v10; // r10d
  unsigned int v11; // edx
  int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // r9d

  v2 = *((_DWORD *)a2 + 5);
  if ( v2 )
  {
    v5 = *((_DWORD *)this + 28) - *((_DWORD *)this + 24);
    if ( v2 < v5 || v2 + 40 >= *(_DWORD *)(*((_QWORD *)this + 14) + 4LL) + v5 + 1 )
      return 0;
  }
  v6 = *((_DWORD *)a2 + 6);
  if ( v6 )
  {
    v7 = *((_DWORD *)this + 28) - *((_DWORD *)this + 24);
    if ( v6 < v7 || v6 + 12 >= *(_DWORD *)(*((_QWORD *)this + 14) + 4LL) + v7 + 1 )
      return 0;
  }
  v8 = *((_DWORD *)a2 + 7);
  if ( v8 )
  {
    v9 = *((_DWORD *)this + 28) - *((_DWORD *)this + 24);
    if ( v8 < v9 || v8 + 12 >= *(_DWORD *)(*((_QWORD *)this + 14) + 4LL) + v9 + 1 )
      return 0;
  }
  v10 = *((_DWORD *)a2 + 8);
  if ( v10 )
  {
    v11 = *((_DWORD *)this + 28) - *((_DWORD *)this + 24);
    if ( v10 < v11 || v10 + 28 >= *(_DWORD *)(*((_QWORD *)this + 14) + 4LL) + v11 + 1 )
      return 0;
  }
  v12 = *((_DWORD *)a2 + 9);
  if ( v12
    && ((v13 = *((_DWORD *)a2 + 10), v14 = *((_DWORD *)this + 28) - *((_DWORD *)this + 24), v13 < v14)
     || v13 + 4 * v12 >= *(_DWORD *)(*((_QWORD *)this + 14) + 4LL) + v14 + 1) )
  {
    return 0;
  }
  else
  {
    return 1;
  }
}
