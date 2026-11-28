/*
 * XREFs of ?OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x1804D6020
 * Callers:
 *     <none>
 * Callees:
 *     CreateLibraryFromLocationAsync @ 0x1804E1BA8 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804E1CE8 (LibraryAddLocationWithUI.c)
 */

__int64 __fastcall CIncludeInLibrary::OnItemInvoke(__int64 a1, int a2, __int64 a3)
{
  if ( a2 == 1 )
  {
    WinSqmSetDWORD(0LL, 6578LL, 2LL);
    LibraryAddLocationWithUI(
      *(HWND *)(a1 + 32),
      *(struct IUnknown **)(a1 + 80),
      *(IUnknown **)(*(_QWORD *)(a1 + 96) + 8LL * *(int *)(a3 + 4)),
      *(struct IShellItem **)(a1 + 56),
      0LL);
  }
  else if ( a2 == 2 )
  {
    WinSqmSetDWORD(0LL, 6578LL, 2LL);
    CreateLibraryFromLocationAsync(
      *(HWND *)(a1 + 32),
      *(struct IUnknown **)(a1 + 80),
      *(struct IShellItem **)(a1 + 56),
      0LL);
  }
  return 0LL;
}
