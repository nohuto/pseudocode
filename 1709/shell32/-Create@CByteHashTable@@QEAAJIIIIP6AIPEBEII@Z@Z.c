/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800A24D4
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x180012F10 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x1800857CC (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_EnsureExtCache@@YAHXZ @ 0x180095288 (-_EnsureExtCache@@YAHXZ.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800A32DC (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x180207698 (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x18020901C (-Initialize@CDetailCategorizer@@QEAAJXZ.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x18024B0E0 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802BBD6C (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x180341C18 (-_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x180407574 (-_EnsureIndex@CXPContext@@IEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

int __fastcall CByteHashTable::Create(
        CByteHashTable *this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int (*a6)(const unsigned __int8 *, unsigned int, unsigned int))
{
  unsigned int v7; // edi
  unsigned int v8; // ecx
  int result; // eax

  v7 = 31;
  if ( a2 )
    v7 = a2;
  *(_QWORD *)this = a6;
  *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 7) = 16;
  if ( 0x10 % a5 )
    *((_DWORD *)this + 7) = a5 - 0x10 % a5 + 16;
  v8 = a3 + *((_DWORD *)this + 7);
  *((_DWORD *)this + 8) = v8;
  if ( v8 % a4 )
    *((_DWORD *)this + 8) = a4 + v8 - v8 % a4;
  *((_QWORD *)this + 2) = 0LL;
  if ( !is_mul_ok(v7, 8uLL) )
    return -2147024362;
  result = CTLocalAllocPolicy::Alloc((void *)v7, 0x40u, 8LL * v7, (void **)this + 2);
  if ( result >= 0 )
    *((_DWORD *)this + 3) = v7;
  return result;
}
