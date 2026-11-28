/*
 * XREFs of ?GetSaveResult@CFilePickerController@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1803B0820
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::GetSaveResult(CFilePickerController *this, IShellItem **ppItem)
{
  unsigned int v2; // ebx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppItem = 0LL;
  if ( !this->_spsiSaveResult.ptr_ )
  {
    v2 = -2147023728;
    wil::details::in1diag3::Return_Hr(retaddr, 0x41Du, "shell\\twinui\\picker\\filepickercontroller.cpp", -2147023728);
    return v2;
  }
  v4 = this->_spsiSaveResult.ptr_->QueryInterface(
         this->_spsiSaveResult.ptr_,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)ppItem);
  v2 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x41Eu,
      "shell\\twinui\\picker\\filepickercontroller.cpp",
      v4);
    return v2;
  }
  return 0LL;
}
