/*
 * XREFs of ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x18028F770
 * Callers:
 *     SHBrowseForFolderA @ 0x180292960 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180292B50 (SHBrowseForFolderW.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x18028F4A0 (-DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 *     ?Release@CBrowseForFolder@@UEAAKXZ @ 0x18028F730 (-Release@CBrowseForFolder@@UEAAKXZ.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall SHBrowseForFolder2(HWND *a1)
{
  struct _ITEMIDLIST_ABSOLUTE *v2; // rdi
  HRESULT v3; // esi
  CBrowseForFolder *v4; // rax
  CBrowseForFolder *v5; // rbx

  v2 = 0LL;
  v3 = OleInitialize(0LL);
  v4 = (CBrowseForFolder *)DirectUI::HAllocAndZero((DirectUI *)0x80);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 11) = 0LL;
    *(_QWORD *)v4 = &CBrowseForFolder::`vftable'{for `IFolderFilter'};
    *((_QWORD *)v4 + 1) = &CBrowseForFolder::`vftable'{for `IFolderFilterSite'};
    *((_QWORD *)v4 + 2) = &CBrowseForFolder::`vftable'{for `INameSpaceTreeControlEvents'};
    *((_DWORD *)v4 + 6) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v2 = CBrowseForFolder::DisplayDialog((LPARAM)v5, a1);
    CBrowseForFolder::Release(v5);
  }
  if ( v3 >= 0 )
    OleUninitialize();
  return v2;
}
