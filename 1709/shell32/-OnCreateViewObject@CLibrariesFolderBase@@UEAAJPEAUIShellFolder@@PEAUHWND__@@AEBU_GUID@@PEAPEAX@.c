/*
 * XREFs of ?OnCreateViewObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D6E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLibrariesFolderBase::OnCreateViewObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  return CLibrariesFolderBase::_OnCreateViewObject(this, a2, a3, a4, a5);
}
