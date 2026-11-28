/*
 * XREFs of ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804E419C
 * Callers:
 *     CreateLibraryFromLocationAsync @ 0x1804E45DC (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804E472C (LibraryAddLocationWithUI.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

HRESULT __fastcall CLibraryAddLocationTask::_Initialize(
        CLibraryAddLocationTask *this,
        HWND a2,
        struct IUnknown *a3,
        IUnknown *a4)
{
  HRESULT result; // eax

  *(_QWORD *)this = a2;
  if ( a3 )
    result = CMarshaledInterface::Marshal((__int64 *)this + 4, &GUID_00000000_0000_0000_c000_000000000046, a3, 1);
  else
    result = 0;
  if ( result >= 0 )
  {
    if ( a4 )
      return SHGetIDListFromObject(a4, (LPITEMIDLIST *)this + 3);
  }
  return result;
}
