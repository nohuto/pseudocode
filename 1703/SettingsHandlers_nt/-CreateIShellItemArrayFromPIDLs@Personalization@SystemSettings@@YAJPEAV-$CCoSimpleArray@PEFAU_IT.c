/*
 * XREFs of ?CreateIShellItemArrayFromPIDLs@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@PEAPEAUIShellItemArray@@@Z @ 0x18019705C
 * Callers:
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180197828 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F234 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CreateIShellItemArrayFromPIDLs(__int64 a1, IShellItemArray **a2)
{
  HRESULT v2; // ebx
  unsigned __int64 v5; // rdi
  size_t v6; // rax
  __int64 v7; // rbx
  LPCITEMIDLIST *v8; // rsi
  size_t v9; // rax
  void *v10; // rax
  void *v11; // rbp
  __int64 v12; // rdx
  _DWORD *v13; // r8
  const ITEMIDLIST *v14; // rcx
  UINT v15; // ecx
  IShellItemArray *ppsiItemArray; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v5 = *(unsigned int *)(a1 + 8);
  if ( (_DWORD)v5 )
  {
    v6 = 8 * v5;
    v7 = (unsigned int)v5;
    if ( !is_mul_ok(v5, 8uLL) )
      v6 = -1LL;
    v8 = (LPCITEMIDLIST *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v9 = 12LL * (unsigned int)v5;
      if ( !is_mul_ok((unsigned int)v5, 0xCuLL) )
        v9 = -1LL;
      v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      if ( v10 )
      {
        v12 = 0LL;
        v13 = v10;
        do
        {
          v14 = *(const ITEMIDLIST **)(v12 * 8 + *(_QWORD *)a1);
          v8[v12++] = v14;
          *(_QWORD *)v13 = v14;
          v13[2] = 1;
          v13 += 3;
          --v7;
        }
        while ( v7 );
        v15 = *(_DWORD *)(a1 + 8);
        ppsiItemArray = 0LL;
        v2 = SHCreateShellItemArrayFromIDLists(v15, v8, &ppsiItemArray);
        if ( v2 >= 0 )
          *a2 = ppsiItemArray;
        operator delete[](v11);
      }
      else
      {
        v2 = -2147024882;
      }
      operator delete[](v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v2;
}
