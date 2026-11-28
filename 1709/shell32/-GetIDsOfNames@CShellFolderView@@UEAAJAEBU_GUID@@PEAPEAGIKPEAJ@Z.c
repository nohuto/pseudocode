/*
 * XREFs of ?GetIDsOfNames@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180489300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderView::GetIDsOfNames(
        CShellFolderView *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  return CImpIDispatch::GetIDsOfNames((CShellFolderView *)((char *)this + 64), a2, a3, a4, a5, a6);
}
