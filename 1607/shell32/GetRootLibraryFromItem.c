/*
 * XREFs of GetRootLibraryFromItem @ 0x1801260BC
 * Callers:
 *     ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x18012606C (-IsFilteredSet@@YAHPEAUIShellItem@@@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x18031BE94 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 *     GetRootLibraryFromItemOrSearch @ 0x1804F6C3C (GetRootLibraryFromItemOrSearch.c)
 * Callees:
 *     ?ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z @ 0x18007A3B0 (-ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRootLibraryFromItem(IUnknown *a1, IUnknown **a2)
{
  unsigned int v2; // ebx
  void (*i)(void); // rax
  IUnknown *ppunk; // [rsp+50h] [rbp+20h] BYREF
  IUnknown *v7; // [rsp+58h] [rbp+28h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  v2 = 0;
  ppunk = a1;
  *a2 = 0LL;
  for ( i = (void (*)(void))a1->lpVtbl->AddRef; ; i = (void (*)(void))punk->lpVtbl->Release )
  {
    i();
    if ( *a2 )
      break;
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))ppunk->lpVtbl[1].QueryInterface)(
           ppunk,
           0LL,
           &BHID_SFObject,
           &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
           &v9) >= 0 )
    {
      if ( (int)ConvertItemEnumMode(FEM_VIEWRESULT, (struct IShellItem *)ppunk, 1, (struct IShellItem **)&v7) >= 0 )
      {
        IUnknown_Set(&ppunk, v7);
        ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
      }
      IUnknown_Set(a2, ppunk);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punk) < 0 )
    {
      if ( !*a2 )
        v2 = -2147467259;
      break;
    }
    IUnknown_Set(&ppunk, punk);
  }
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  return v2;
}
