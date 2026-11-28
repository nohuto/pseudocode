/*
 * XREFs of ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803CE260
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803CE460 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1803CEA08 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetDisplayNameOf(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  HRESULT v7; // ebx
  const WCHAR *v8; // rcx
  LPCWSTR psz; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( a2 && *(_WORD *)a2 )
    goto LABEL_19;
  if ( !GetModuleFileNameW(0LL, Filename, 0x104u)
    || SHCreateItemFromParsingName(Filename, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
  {
    goto LABEL_20;
  }
  v7 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)ppv + 136LL))(
         ppv,
         &PKEY_FileDescription,
         &psz);
  if ( v7 >= 0 )
  {
    v8 = psz;
    a4->uType = 0;
    v7 = SHStrDupW(v8, &a4->pOleStr);
    CoTaskMemFree((LPVOID)psz);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v7 < 0 )
  {
LABEL_20:
    LoadStringW(g_hinst, 0x553Eu, Buffer, 260);
    a4->uType = 0;
    v7 = SHStrDupW(Buffer, &a4->pOleStr);
    if ( v7 < 0 )
    {
LABEL_19:
      if ( (a3 & 0x8000) != 0
        || (memset(&propvar, 0, sizeof(propvar)),
            (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(a2, &PKEY_ItemNameDisplay, &propvar) < 0)
        || (v7 = PropVariantToStrRet(&propvar, a4), PropVariantClear(&propvar), v7 < 0) )
      {
        v7 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
               this,
               a2,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &ppv,
               (struct _ITEMID_CHILD **)&psz);
        if ( v7 >= 0 )
        {
          if ( a3 == 1 )
            a3 = 0;
          v7 = (*(__int64 (__fastcall **)(void *, LPCWSTR, _QWORD, struct _STRRET *))(*(_QWORD *)ppv + 88LL))(
                 ppv,
                 psz,
                 a3,
                 a4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          CoTaskMemFree((LPVOID)psz);
        }
      }
    }
  }
  return (unsigned int)v7;
}
