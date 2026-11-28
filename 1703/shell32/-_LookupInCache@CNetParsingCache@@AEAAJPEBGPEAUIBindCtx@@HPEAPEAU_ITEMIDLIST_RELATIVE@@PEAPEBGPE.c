/*
 * XREFs of ?_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x1803459B4
 * Callers:
 *     ?LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x180343A74 (-LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@.c)
 * Callees:
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1800C3C9C (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     BindCtx_GetMode @ 0x1800C3E80 (BindCtx_GetMode.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z @ 0x180343748 (-GetPtr@-$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z.c)
 *     ?_GetCacheKey@CNetParsingCache@@AEAAXPEBGPEAGH@Z @ 0x180344AC8 (-_GetCacheKey@CNetParsingCache@@AEAAXPEBGPEAGH@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x1803471C8 (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 */

__int64 __fastcall CNetParsingCache::_LookupInCache(
        CNetParsingCache *this,
        char *a2,
        struct IBindCtx *a3,
        int a4,
        struct _ITEMIDLIST_RELATIVE **a5,
        const unsigned __int16 **a6,
        int *a7)
{
  CByteHashTable *v8; // rdi
  CNetParsingCache *v11; // rcx
  int Ptr; // ecx
  HLOCAL v14; // rbx
  const struct _ITEMIDLIST_RELATIVE *v15; // rcx
  __int64 v16; // rax
  unsigned __int8 *v17; // r9
  __int64 v18; // rax
  unsigned int v19; // [rsp+20h] [rbp-268h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v21[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = g_npc;
  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0;
  if ( (unsigned int)BindCtx_ContainsObject(a3, L"Skip Net Resource Cache") || !*((_QWORD *)v8 + 2) )
    return 2147500037LL;
  CNetParsingCache::_GetCacheKey(v11, a2, v21);
  Ptr = CHashTable<ICategoryDescription,unsigned short>::GetPtr(
          v8,
          (const unsigned __int8 *)v21,
          (unsigned __int8 *)hMem);
  if ( Ptr >= 0 )
  {
    v14 = hMem[0];
    if ( *((_DWORD *)hMem[0] + 5) == a4 )
    {
      v15 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)hMem[0] + 1);
      if ( v15 )
      {
        Ptr = SHILClone(v15, a5);
        if ( Ptr >= 0 )
        {
          v16 = -1LL;
          do
            ++v16;
          while ( v21[v16] );
          *a6 = (const unsigned __int16 *)&a2[2 * v16];
        }
        return (unsigned int)Ptr;
      }
      if ( (BindCtx_GetMode((__int64)a3, 0) & 0x1000) == 0 && GetTickCount() - *(_DWORD *)v14 <= 0x2710 )
      {
        Ptr = -2144927488;
        *a7 = *((_DWORD *)v14 + 4);
        return (unsigned int)Ptr;
      }
      CoTaskMemFree(*((LPVOID *)v14 + 1));
      LocalFree(v14);
      v18 = -1LL;
      do
        ++v18;
      while ( v21[v18] );
      CByteHashTable::_RemoveItem(v8, (const unsigned __int8 *)v21, 2 * v18 + 2, v17, v19);
    }
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Ptr;
}
