/*
 * XREFs of ?ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803782B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x180379200 (-_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x18037942C (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 *     ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x180379960 (-_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall CFolderShortcut::ParseDisplayName(
        struct IUnknown *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int Folder; // ebx
  struct IBindCtx *v12; // [rsp+40h] [rbp-58h] BYREF

  v12 = a3;
  *a6 = 0LL;
  Folder = CFolderShortcut::_GetFolder(this, 0);
  if ( Folder >= 0 )
  {
    Folder = CFolderShortcut::_PreBindCtxHelper(this, &v12);
    if ( Folder >= 0 )
    {
      Folder = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *))this[20].lpVtbl->QueryInterface
                + 3))(
                 this[20].lpVtbl,
                 a2,
                 v12,
                 a4,
                 a5,
                 a6,
                 a7);
      CFolderShortcut::_CleanUpBindCtx(this, &v12);
    }
  }
  return (unsigned int)Folder;
}
