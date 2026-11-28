/*
 * XREFs of ?v_PersistState@CPickerController@@MEAAJXZ @ 0x18048AAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1804A3574 (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPickerController::v_PersistState(struct IShellItem **this)
{
  int Location; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Location = CPickerStatePersistence::PersistLastLocation((CPickerStatePersistence *)(this + 21), this[57]);
  v2 = Location;
  if ( Location >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x51E,
    (__int64)"shell\\twinui\\picker\\controller.cpp",
    (const char *)(unsigned int)Location);
  return v2;
}
