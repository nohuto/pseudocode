/*
 * XREFs of ?SetNameOf@CFolderShortcut@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x180378B90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x18037942C (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::SetNameOf(
        struct IUnknown *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  int Folder; // r10d

  Folder = CFolderShortcut::_GetFolder(this, 0);
  if ( Folder < 0 )
  {
    if ( a6 )
      *a6 = 0LL;
  }
  else
  {
    return (unsigned int)(*((__int64 (__fastcall **)(struct IUnknownVtbl *, HWND, const struct _ITEMID_CHILD *, const unsigned __int16 *, unsigned int, struct _ITEMID_CHILD **))this[20].lpVtbl->QueryInterface
                          + 12))(
                           this[20].lpVtbl,
                           a2,
                           a3,
                           a4,
                           a5,
                           a6);
  }
  return (unsigned int)Folder;
}
