/*
 * XREFs of ?GetDesktopsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800BDA60
 * Callers:
 *     ?GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800BDAB0 (-GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BDB20 (-GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::GetDesktopsInternal(CVirtualDesktopManager *this, IObjectArray **ppDesktops)
{
  CVirtualDesktopCollection *ptr; // rcx
  HRESULT (__fastcall *GetAsArray)(IVirtualDesktopCollection *, const _GUID *, void **); // rax
  HRESULT AsArray; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = (CVirtualDesktopCollection *)this->_spDesktopCollection.ptr_;
  GetAsArray = ptr->GetAsArray;
  if ( (char *)GetAsArray == (char *)CVirtualDesktopCollection::GetAsArray )
    AsArray = CVirtualDesktopCollection::GetAsArray(
                ptr,
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                (void **)ppDesktops);
  else
    AsArray = GetAsArray(ptr, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)ppDesktops);
  v5 = AsArray;
  if ( AsArray < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xC9u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      AsArray);
  return v5;
}
