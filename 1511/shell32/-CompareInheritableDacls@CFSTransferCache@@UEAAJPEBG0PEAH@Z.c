/*
 * XREFs of ?CompareInheritableDacls@CFSTransferCache@@UEAAJPEBG0PEAH@Z @ 0x180436B40
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z @ 0x18043BEF4 (-_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z.c)
 *     ?_HasSameInheritableACEs@CFSTransferCache@@AEAA_NPEAU_ACL@@0@Z @ 0x18043CE00 (-_HasSameInheritableACEs@CFSTransferCache@@AEAA_NPEAU_ACL@@0@Z.c)
 */

__int64 __fastcall CFSTransferCache::CompareInheritableDacls(
        struct _ACL **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  CFSTransferCache *v7; // rcx
  int Dacl; // ebx
  CFSTransferCache *v9; // rcx

  Dacl = CFSTransferCache::_GetDacl((CFSTransferCache *)this, a2, (struct CFSTransferCache::SAclCache *)(this + 2));
  if ( Dacl >= 0 )
  {
    Dacl = CFSTransferCache::_GetDacl(v7, a3, (struct CFSTransferCache::SAclCache *)(this + 5));
    if ( Dacl >= 0 )
      *a4 = CFSTransferCache::_HasSameInheritableACEs(v9, this[4], this[7]);
  }
  return (unsigned int)Dacl;
}
