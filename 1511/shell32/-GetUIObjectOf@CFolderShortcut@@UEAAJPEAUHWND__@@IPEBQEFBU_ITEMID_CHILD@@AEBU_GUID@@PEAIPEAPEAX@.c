/*
 * XREFs of ?GetUIObjectOf@CFolderShortcut@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180377BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x18037942C (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetUIObjectOf(
        struct IUnknown *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetFolder(this, 0);
  if ( (int)result >= 0 )
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, HWND, _QWORD, const struct _ITEMID_CHILD *const *, const struct _GUID *, unsigned int *, void **))this[20].lpVtbl->QueryInterface
            + 10))(
             this[20].lpVtbl,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  return result;
}
