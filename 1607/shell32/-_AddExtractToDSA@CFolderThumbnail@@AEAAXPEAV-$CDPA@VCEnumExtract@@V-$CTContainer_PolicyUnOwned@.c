/*
 * XREFs of ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x180487078
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180487204 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     ??0?$CComQIPtr@UIObjectArray@@$1?_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@QEAA@PEAUIObjectArray@@@Z @ 0x18013E144 (--0-$CComQIPtr@UIObjectArray@@$1-_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCEnumExtract@@QEAAPEAXI@Z @ 0x180485D6C (--_GCEnumExtract@@QEAAPEAXI@Z.c)
 */

LONG __fastcall CFolderThumbnail::_AddExtractToDSA(
        __int64 a1,
        HDPA *a2,
        IShellFolder *a3,
        const ITEMIDLIST *a4,
        const WCHAR *pszPath,
        unsigned int i,
        FILETIME a7)
{
  unsigned int j; // r14d
  struct _DPA *v11; // rcx
  unsigned int v12; // eax
  LONG result; // eax
  HRESULT v14; // eax
  __int64 v15; // r12
  FILETIME v16; // rbx
  CEnumExtract *v17; // rax
  CEnumExtract *v18; // rdi
  struct _DPA *v19; // rcx
  unsigned int v20; // eax
  CEnumExtract *Ptr; // rbx
  CEnumExtract *v22; // rcx
  FILETIME FileTime2; // [rsp+30h] [rbp-20h] BYREF
  FILETIME FileTime1; // [rsp+38h] [rbp-18h] BYREF

  FileTime1 = a7;
  for ( j = 0; ; ++j )
  {
    v11 = *a2;
    v12 = *a2 ? *(_DWORD *)v11 : 0;
    if ( i >= v12 )
      result = v11 ? *(_DWORD *)v11 : 0;
    else
      result = i;
    if ( j >= result )
      break;
    FileTime2 = (FILETIME)*((_QWORD *)g_pfn_DPA_GetPtr(v11, j) + 1);
    result = CompareFileTime(&FileTime1, &FileTime2);
    if ( result > 0 )
      break;
  }
  if ( j < i )
  {
    FileTime2 = 0LL;
    if ( pszPath )
      v14 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&FileTime2);
    else
      v14 = SHCreateItemWithParent(0LL, a3, a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&FileTime2);
    if ( v14 < 0 )
      return ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&FileTime2);
    v15 = (__int64)FileTime2;
    v16 = FileTime1;
    v17 = (CEnumExtract *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
    v18 = v17;
    if ( v17 )
    {
      ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>(
        v17,
        v15);
      *((FILETIME *)v18 + 1) = v16;
    }
    else
    {
      v18 = 0LL;
    }
    if ( !v18 )
      return ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&FileTime2);
    if ( DPA_InsertPtr(*a2, j, v18) == -1 )
    {
      v22 = v18;
    }
    else
    {
      v19 = *a2;
      if ( *a2 )
        v20 = *(_DWORD *)v19;
      else
        v20 = 0;
      if ( v20 <= i )
        return ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&FileTime2);
      Ptr = (CEnumExtract *)g_pfn_DPA_GetPtr(v19, i);
      g_pfn_DPA_DeletePtr(*a2, i);
      if ( !Ptr )
        return ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&FileTime2);
      v22 = Ptr;
    }
    CEnumExtract::`scalar deleting destructor'(v22);
    return ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&FileTime2);
  }
  return result;
}
