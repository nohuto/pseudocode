/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800C884C
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18000D778 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_EnsureExtCache@@YAHXZ @ 0x180079B68 (-_EnsureExtCache@@YAHXZ.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800890C4 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x18010AE58 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x1801855DC (-_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x1802B77CC (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x1802B93B8 (-Initialize@CDetailCategorizer@@QEAAJXZ.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x1802FD218 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180354B74 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x18049339C (-_EnsureIndex@CXPContext@@IEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

int __fastcall CByteHashTable::Create(
        CByteHashTable *this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int (*a6)(const unsigned __int8 *, unsigned int, unsigned int))
{
  unsigned int v6; // edi
  unsigned int v8; // eax
  int v9; // eax
  int v10; // edx
  int result; // eax

  *((_DWORD *)this + 6) = a3;
  v6 = a2;
  if ( !a2 )
    v6 = 31;
  *(_QWORD *)this = a6;
  *((_DWORD *)this + 7) = 16;
  if ( 0x10 % a5 )
    *((_DWORD *)this + 7) = a5 * (0x10 / a5 + 1);
  v8 = a3 + *((_DWORD *)this + 7);
  *((_DWORD *)this + 8) = v8;
  v10 = v8 % a4;
  v9 = v8 / a4;
  if ( v10 )
    *((_DWORD *)this + 8) = a4 * (v9 + 1);
  *((_QWORD *)this + 2) = 0LL;
  if ( !is_mul_ok(v6, 8uLL) )
    return -2147024362;
  result = CTLocalAllocPolicy::Alloc((void *)v6, 0x40u, 8LL * v6, (void **)this + 2);
  if ( result >= 0 )
    *((_DWORD *)this + 3) = v6;
  return result;
}
