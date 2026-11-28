/*
 * XREFs of ?v_PersistState@CFilePickerController@@EEAAJXZ @ 0x1803BC2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1803BCB08 (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFilePickerController::v_PersistState(CFilePickerController *this)
{
  HRESULT Location; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Location = CPickerStatePersistence::PersistLastLocation(
               (CPickerStatePersistence *)&this->_spszPackageFamilyName._cchStringData,
               (IShellItem *)this->_viewFilterFactory._rgLeafFilterConditions._celem);
  v2 = Location;
  if ( Location >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x14Au,
    "shell\\twinui\\picker\\filepickercontroller.cpp",
    Location);
  return v2;
}
