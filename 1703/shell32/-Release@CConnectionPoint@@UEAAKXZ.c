/*
 * XREFs of ?Release@CConnectionPoint@@UEAAKXZ @ 0x180023CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CConnectionPoint::Release(CConnectionPoint *this)
{
  CShellFolderView *v1; // rcx
  __int64 (*v2)(void); // rax

  v1 = (CShellFolderView *)*((_QWORD *)this + 3);
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 16LL);
  if ( (char *)v2 == (char *)CShellFolderView::Release )
    return CShellFolderView::Release(v1);
  else
    return v2();
}
