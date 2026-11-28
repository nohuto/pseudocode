/*
 * XREFs of ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18045E074
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18045EE00 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804604B0 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x18045CF00 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_AddItemToView(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  unsigned int v3; // ebx
  int ItemInView; // eax
  int v6; // edi
  struct IShellItem *v8; // [rsp+40h] [rbp-38h] BYREF
  struct IShellItem *v9; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  ItemInView = FindItemInView(
                 *((struct IResultsFolderEx **)this + 43),
                 *((struct IFolderView2 **)this + 44),
                 (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                 a2,
                 &v9,
                 0LL,
                 0LL);
  v6 = ItemInView;
  if ( ItemInView )
  {
    if ( ItemInView == 1 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 43) + 24LL))(
             *((_QWORD *)this + 43),
             a2);
      if ( v6 < 0 )
        return (unsigned int)v6;
      if ( (unsigned int)FindItemInView(
                           *((struct IResultsFolderEx **)this + 43),
                           *((struct IFolderView2 **)this + 44),
                           (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                           a2,
                           &v8,
                           0LL,
                           0LL) )
      {
        v6 = -2147467259;
      }
      else
      {
        v6 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *, struct IShellItem *))(*(_QWORD *)this + 104LL))(
               this,
               v8);
        ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
      }
    }
    if ( v6 >= 0 )
      return v3;
    return (unsigned int)v6;
  }
  v3 = 1;
  ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
  return v3;
}
