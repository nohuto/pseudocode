/*
 * XREFs of ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804DCE38
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804DDBCC (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804DF298 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x1804DBB04 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_AddItemToView(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  struct CSaveLocationPropertyBag *v4; // r8
  int ItemInView; // ebx
  struct IShellItem *v7; // [rsp+40h] [rbp-28h] BYREF
  struct IShellItem *v8; // [rsp+48h] [rbp-20h] BYREF

  if ( this )
    v4 = (CManageLibraryLocationBase *)((char *)this + 24);
  else
    v4 = 0LL;
  ItemInView = FindItemInView(
                 *((struct IResultsFolderEx **)this + 43),
                 *((struct IFolderView2 **)this + 44),
                 v4,
                 a2,
                 &v8,
                 0LL,
                 0LL);
  if ( !ItemInView )
  {
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    return 1LL;
  }
  if ( ItemInView == 1 )
  {
    ItemInView = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 43) + 24LL))(
                   *((_QWORD *)this + 43),
                   a2);
    if ( ItemInView < 0 )
      return (unsigned int)ItemInView;
    if ( (unsigned int)FindItemInView(
                         *((struct IResultsFolderEx **)this + 43),
                         *((struct IFolderView2 **)this + 44),
                         (CManageLibraryLocationBase *)((char *)this + 24),
                         a2,
                         &v7,
                         0LL,
                         0LL) )
    {
      ItemInView = -2147467259;
    }
    else
    {
      ItemInView = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *, struct IShellItem *))(*(_QWORD *)this + 104LL))(
                     this,
                     v7);
      ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
    }
  }
  if ( ItemInView >= 0 )
    return 0LL;
  return (unsigned int)ItemInView;
}
