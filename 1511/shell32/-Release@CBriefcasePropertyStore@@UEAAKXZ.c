/*
 * XREFs of ?Release@CBriefcasePropertyStore@@UEAAKXZ @ 0x1802F9530
 * Callers:
 *     ?Release@CBriefcasePropertyStore@@W7EAAKXZ @ 0x1801797B0 (-Release@CBriefcasePropertyStore@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F9B44 (-s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ??_GCBriefcasePropertyStore@@AEAAPEAXI@Z @ 0x1802F7BE8 (--_GCBriefcasePropertyStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CBriefcasePropertyStore::Release(CBriefcasePropertyStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBriefcasePropertyStore::`scalar deleting destructor'(this);
  return v1;
}
