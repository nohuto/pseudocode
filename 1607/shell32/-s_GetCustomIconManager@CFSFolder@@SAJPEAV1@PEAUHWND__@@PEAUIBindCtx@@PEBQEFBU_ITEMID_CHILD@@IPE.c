/*
 * XREFs of ?s_GetCustomIconManager@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180442430
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180173504 (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180176954 (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?CFileFolderIconManager_Create@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180439A60 (-CFileFolderIconManager_Create@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFSFolder::s_GetCustomIconManager(
        struct CFSFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        const struct _ITEMID_CHILD *const *a4,
        unsigned int a5,
        const struct IDFOLDER *a6,
        const struct _GUID *a7,
        void **a8)
{
  unsigned int v9; // esi
  struct IShellFolder *v10; // rbx

  v9 = -2147467263;
  v10 = 0LL;
  if ( IsFileFolder(a6) && !(unsigned int)CFSFolder::_IsNetFolder(this) )
  {
    if ( this )
      v10 = (struct IShellFolder *)((char *)this + 48);
    return (unsigned int)CFileFolderIconManager_Create(v10, a6, a7, a8);
  }
  return v9;
}
