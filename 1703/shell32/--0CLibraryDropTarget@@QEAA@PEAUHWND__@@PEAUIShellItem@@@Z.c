/*
 * XREFs of ??0CLibraryDropTarget@@QEAA@PEAUHWND__@@PEAUIShellItem@@@Z @ 0x1804615FC
 * Callers:
 *     CLibraryDropTarget_CreateInstance @ 0x180461928 (CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

CLibraryDropTarget *__fastcall CLibraryDropTarget::CLibraryDropTarget(
        CLibraryDropTarget *this,
        HWND a2,
        struct IShellItem *a3)
{
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = a2;
  *((_QWORD *)this + 11) = a3;
  ((void (__fastcall *)(struct IShellItem *))a3->lpVtbl->AddRef)(a3);
  return this;
}
