/*
 * XREFs of ?GetSaveResult@CFilePickerController@@UEAAJPEAPEAUIShellItem@@@Z @ 0x18037AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::GetSaveResult(CFilePickerController *this, IShellItem **ppItem)
{
  IShellItem *ptr; // rcx
  unsigned int v3; // ebx
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppItem = 0LL;
  ptr = this->_spsiSaveResult.ptr_;
  if ( !ptr )
  {
    v3 = -2147023728;
    wil::details::in1diag3::Return_Hr(retaddr, 0x419u, "shell\\twinui\\picker\\filepickercontroller.cpp", -2147023728);
    return v3;
  }
  v5 = ptr->QueryInterface(ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppItem);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x41Au,
      "shell\\twinui\\picker\\filepickercontroller.cpp",
      v5);
    return v3;
  }
  return 0LL;
}
