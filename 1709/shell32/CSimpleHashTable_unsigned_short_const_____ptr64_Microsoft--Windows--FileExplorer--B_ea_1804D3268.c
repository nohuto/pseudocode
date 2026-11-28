/*
 * XREFs of CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIfCallback__CStringHashTable_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_::DeleteItem_::_2_::RemoveIfFreeString_ @ 0x1804D3268
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800BA250 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x180076F4C (-CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z.c)
 */

_UNKNOWN **__fastcall CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIfCallback__CStringHashTable_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_::DeleteItem_::_2_::RemoveIfFreeString_(
        __int64 a1,
        __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 i; // rdi
  __int64 v6; // rbp
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v6 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v6 + 24 * i) == 1 )
      {
        result = (_UNKNOWN **)CCaseInsensitiveStringCompare::CompareKey(
                                *(const WCHAR **)(v6 + 24 * i + 8),
                                *(const WCHAR **)(a2 + 8));
        if ( (_DWORD)result )
        {
          CoTaskMemFree(*(LPVOID *)(v6 + 24 * i + 8));
          *(_BYTE *)a2 = 1;
          result = *(_UNKNOWN ***)(a1 + 16);
          if ( LODWORD(result[3 * i]) == 1 )
          {
            LODWORD(result[3 * i]) = 2;
            ++*(_DWORD *)(a1 + 8);
            --*(_DWORD *)a1;
          }
        }
      }
    }
  }
  return result;
}
