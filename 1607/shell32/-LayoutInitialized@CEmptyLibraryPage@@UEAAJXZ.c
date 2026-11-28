/*
 * XREFs of ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x180433180
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18010A80C (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x180433070 (-LayoutInitialized@CBarrierPage@@UEAAJXZ.c)
 *     ShouldAllowLibraryEditing @ 0x1804E3584 (ShouldAllowLibraryEditing.c)
 */

__int64 __fastcall CEmptyLibraryPage::LayoutInitialized(CEmptyLibraryPage *this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  struct IShellItem *v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = CBarrierPage::LayoutInitialized(this);
  if ( v3 >= 0 && (int)IUnknown_QueryCurrentItem(*((IUnknown **)this - 1), v2, (struct IShellItemArray **)&v7) >= 0 )
  {
    if ( !(unsigned int)ShouldAllowLibraryEditing(v7) )
    {
      v4 = StrToID(L"AddFolderButton");
      Descendent = DirectUI::Element::FindDescendent((CEmptyLibraryPage *)((char *)this - 216), v4);
      if ( Descendent )
        DirectUI::Element::SetEnabled(Descendent, 0);
    }
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v3;
}
