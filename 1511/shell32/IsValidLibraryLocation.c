/*
 * XREFs of IsValidLibraryLocation @ 0x1804FF178
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802723B0 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804DDB20 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     CanIncludeInLibrary @ 0x1804DED20 (CanIncludeInLibrary.c)
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z @ 0x1804E13B0 (-OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x18020D844 (-IsLibrariesFolder@@YAHPEAUIShellItem@@@Z.c)
 *     GetRealLocation @ 0x1804FE5B8 (GetRealLocation.c)
 *     IsNonEmptyLibrary @ 0x1804FEE48 (IsNonEmptyLibrary.c)
 */

__int64 __fastcall IsValidLibraryLocation(__int64 (__fastcall ***a1)(_QWORD, GUID *, struct IShellItem **))
{
  unsigned int v1; // esi
  int v3; // [rsp+38h] [rbp+10h] BYREF
  struct IShellItem *v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  if ( (int)GetRealLocation(a1, &v4) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v4->lpVtbl->GetAttributes)(v4, 1891631104LL, &v3) >= 0
      && (v3 & 0x60000000) == 0x60000000
      && (v3 & 0x400000) == 0
      && (v3 & 0x10800000) != 0
      && !(unsigned int)IsLibrariesFolder(v4)
      || IsNonEmptyLibrary((__int64)v4) )
    {
      v1 = 1;
    }
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return v1;
}
