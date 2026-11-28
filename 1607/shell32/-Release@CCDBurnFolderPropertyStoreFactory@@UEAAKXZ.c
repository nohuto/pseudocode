/*
 * XREFs of ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x180382410
 * Callers:
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180382D0C (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x1803813E0 (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::Release(CCDBurnFolderPropertyStoreFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCDBurnFolderPropertyStoreFactory::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    SafeRelease<CCDBurnFolder>((CMergedFolder **)this + 3);
    SafeRelease<IViewSettings>((__int64 *)this + 4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
