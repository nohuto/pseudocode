/*
 * XREFs of ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x180104728
 * Callers:
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x1801040B0 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsMemberOfCategory @ 0x180087220 (IsMemberOfCategory.c)
 *     ?QueryExists@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800D2900 (-QueryExists@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2910 (-QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z @ 0x180175A00 (-_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileExtension::_GetFlagsFromAssocArray(
        CFileExtension *this,
        struct IAssociationArray *a2,
        unsigned int a3)
{
  unsigned int (__fastcall *v4)(CFileSysItemString *__hidden, int); // rax
  unsigned int ExtensionFlags; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(__int64, unsigned int, const unsigned __int16 *); // rax
  int Exists; // eax
  __int64 (__fastcall *v9)(__int64, unsigned int, const unsigned __int16 *); // rax
  int v10; // eax
  __int64 (__fastcall *v11)(__int64, unsigned int, const unsigned __int16 *); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, unsigned int, const unsigned __int16 *, unsigned __int16 **); // rax
  int String; // eax
  __int64 (__fastcall *v15)(__int64, unsigned int, const unsigned __int16 *); // rax
  int v16; // eax
  __int64 (__fastcall *v17)(__int64, unsigned int, const unsigned __int16 *); // rax
  int v18; // eax
  __int64 (__fastcall *v19)(__int64, unsigned int, const unsigned __int16 *); // rax
  int v20; // eax
  LPCWSTR pszStr1; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(unsigned int (__fastcall **)(CFileSysItemString *__hidden, int))(*(_QWORD *)this + 64LL);
  if ( v4 == CFileSysItemString::_GetExtensionFlags )
    ExtensionFlags = CFileSysItemString::_GetExtensionFlags(this, a3);
  else
    ExtensionFlags = v4(this, a3);
  v6 = ExtensionFlags | 1;
  v7 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *))(*(_QWORD *)a2 + 48LL);
  if ( v7 == CAssocArray::QueryExists )
    Exists = CAssocArray::QueryExists((__int64)a2, 0x81470002, L"IconHandler");
  else
    Exists = v7((__int64)a2, 2168913922u, L"IconHandler");
  if ( Exists >= 0 )
    v6 |= 0x20000u;
  if ( !(unsigned int)IsAppCompatModeEnabled(2LL) )
  {
    v9 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *))(*(_QWORD *)a2 + 48LL);
    if ( v9 == CAssocArray::QueryExists )
      v10 = CAssocArray::QueryExists((__int64)a2, 0x10F0000u, L"DocObject");
    else
      v10 = v9((__int64)a2, 17760256u, L"DocObject");
    if ( v10 >= 0
      || ((v11 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *))(*(_QWORD *)a2 + 48LL),
           v11 != CAssocArray::QueryExists)
        ? (v12 = v11((__int64)a2, 17760256u, L"BrowseInPlace"))
        : (v12 = CAssocArray::QueryExists((__int64)a2, 0x10F0000u, L"BrowseInPlace")),
          v12 >= 0) )
    {
      v6 |= 0x100000u;
    }
    else
    {
      v13 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)a2 + 24LL);
      if ( v13 == CAssocArray::QueryString )
        String = CAssocArray::QueryString((__int64)a2, 0x80070002, 0LL, (unsigned __int16 **)&pszStr1);
      else
        String = v13((__int64)a2, 2147942402u, 0LL, (unsigned __int16 **)&pszStr1);
      if ( String >= 0 )
      {
        if ( !StrCmpICW(pszStr1, L"text/html") )
          v6 |= 0x100000u;
        CoTaskMemFree((LPVOID)pszStr1);
      }
    }
  }
  if ( (unsigned int)IsMemberOfCategory((__int64 *)a2) )
    v6 |= 0x400000u;
  v15 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *))(*(_QWORD *)a2 + 48LL);
  if ( v15 == CAssocArray::QueryExists )
    v16 = CAssocArray::QueryExists((__int64)a2, 0x10F0000u, L"IsShortcut");
  else
    v16 = v15((__int64)a2, 17760256u, L"IsShortcut");
  if ( v16 >= 0 )
    v6 |= 0x1000000u;
  v17 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *))(*(_QWORD *)a2 + 48LL);
  if ( v17 == CAssocArray::QueryExists )
    v18 = CAssocArray::QueryExists((__int64)a2, 0x10F0000u, L"AlwaysShowExt");
  else
    v18 = v17((__int64)a2, 17760256u, L"AlwaysShowExt");
  if ( v18 >= 0 )
    v6 |= 0x8000000u;
  v19 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *))(*(_QWORD *)a2 + 48LL);
  if ( v19 == CAssocArray::QueryExists )
    v20 = CAssocArray::QueryExists((__int64)a2, 0x10F0000u, L"NeverShowExt");
  else
    v20 = v19((__int64)a2, 17760256u, L"NeverShowExt");
  if ( v20 >= 0 )
    v6 |= 0x10000000u;
  if ( (v6 & 0x20000) != 0 )
    v6 |= 0x1000u;
  return v6;
}
