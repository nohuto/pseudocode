/*
 * XREFs of ?ValidateRecord@ResourceHolder@@QEBA_NKK@Z @ 0x18006F728
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z @ 0x18006E988 (-Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z.c)
 *     ?GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z @ 0x18006ED04 (-GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ResourceHolder::ValidateRecord(ResourceHolder *this, unsigned int a2, int a3)
{
  unsigned int v3; // r9d

  v3 = *((_DWORD *)this + 4) - *(_DWORD *)this;
  return a2 >= v3 && a2 + a3 < *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) + v3 + 1;
}
