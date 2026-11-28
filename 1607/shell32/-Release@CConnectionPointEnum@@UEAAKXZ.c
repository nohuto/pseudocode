/*
 * XREFs of ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x18011E180
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x18011DD70 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectionPointEnum::Release(CConnectionPointEnum *this)
{
  bool v1; // zf
  unsigned int v3; // edi
  CShellFolderView *v4; // rcx
  void (*v5)(void); // rax
  HANDLE ProcessHeap; // rax

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)this = &CConnectionPointEnum::`vftable';
    v4 = *(CShellFolderView **)(*((_QWORD *)this + 2) + 24LL);
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)CShellFolderView::Release )
      CShellFolderView::Release(v4);
    else
      v5();
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v3;
}
