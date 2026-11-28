/*
 * XREFs of ?Release@CBriefcasePropertyStoreFactory@@UEAAKXZ @ 0x1802F9560
 * Callers:
 *     ?s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F9C0C (-s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@VCBriefcase@@@@YAXPEAPEAVCBriefcase@@@Z @ 0x1802F75AC (--$SafeRelease@VCBriefcase@@@@YAXPEAPEAVCBriefcase@@@Z.c)
 */

__int64 __fastcall CBriefcasePropertyStoreFactory::Release(CBriefcasePropertyStoreFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CBriefcasePropertyStoreFactory::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    SafeRelease<CBriefcase>((CFSFolder **)this + 3);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
