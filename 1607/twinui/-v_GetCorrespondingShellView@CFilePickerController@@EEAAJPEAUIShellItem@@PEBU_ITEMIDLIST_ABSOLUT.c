/*
 * XREFs of ?v_GetCorrespondingShellView@CFilePickerController@@EEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x1804A1FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::v_GetCorrespondingShellView(
        CFilePickerController *this,
        struct IShellItem *a2,
        const ITEMIDLIST *a3,
        bool *a4,
        struct IShellView **a5)
{
  *a5 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( *((_QWORD *)this + 136) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *))this + 136))(
             *((_QWORD *)this + 136),
             &GUID_000214e3_0000_0000_c000_000000000046);
  else
    return CPickerController::v_GetCorrespondingShellView(this, a2, a3, a4, a5);
}
