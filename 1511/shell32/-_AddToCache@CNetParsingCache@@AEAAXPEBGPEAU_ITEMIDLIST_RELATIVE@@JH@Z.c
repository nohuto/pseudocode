/*
 * XREFs of ?_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x18033032C
 * Callers:
 *     ?AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x18032E788 (-AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 * Callees:
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x1800BB20C (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1800BB24C (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800BFEE8 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetCacheKey@CNetParsingCache@@AEAAXPEBGPEAGH@Z @ 0x180330E70 (-_GetCacheKey@CNetParsingCache@@AEAAXPEBGPEAGH@Z.c)
 *     ?s_FreeCacheEntry@CNetParsingCache@@CAXPEAUPARSECACHEENTRY@1@@Z @ 0x180333880 (-s_FreeCacheEntry@CNetParsingCache@@CAXPEAUPARSECACHEENTRY@1@@Z.c)
 */

void __fastcall CNetParsingCache::_AddToCache(
        CNetParsingCache *this,
        const unsigned __int16 *a2,
        const ITEMIDLIST *a3,
        int a4,
        int a5)
{
  CByteHashTable *v5; // rdi
  void *v9; // rcx
  DWORD TickCount; // eax
  struct CNetParsingCache::PARSECACHEENTRY *v11; // rbx
  struct CNetParsingCache::PARSECACHEENTRY *v12[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = g_npc;
  if ( *((_QWORD *)g_npc + 2) || (CByteHashTable::Create(g_npc, 0x1Fu, 8, 2u, 8u, 0LL), *((_QWORD *)v5 + 2)) )
  {
    CNetParsingCache::_GetCacheKey(this, a2, v13, a4);
    if ( (CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
            v5,
            (const unsigned __int8 *)v13,
            (unsigned __int8 *)v12) < 0
       || v12[0] && *((_DWORD *)v12[0] + 5) != a5)
      && (int)CTLocalAllocPolicy::Alloc(v9, 64, 0x18uLL, (void **)v12) >= 0 )
    {
      TickCount = GetTickCount();
      v11 = v12[0];
      *(_DWORD *)v12[0] = TickCount;
      *((_DWORD *)v11 + 4) = a4;
      *((_DWORD *)v11 + 5) = a5;
      if ( !Pidl_Set((volatile __int64 *)v11 + 1, a3)
        || (int)CHashTable<IUnknown,unsigned short>::AddPtr(v5, (const unsigned __int8 *)v13, (__int64)v11) < 0 )
      {
        CNetParsingCache::s_FreeCacheEntry(v11);
      }
    }
  }
}
