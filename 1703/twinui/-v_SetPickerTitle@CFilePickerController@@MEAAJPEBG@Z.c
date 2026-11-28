/*
 * XREFs of ?v_SetPickerTitle@CFilePickerController@@MEAAJPEBG@Z @ 0x1803BC530
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::v_SetPickerTitle(CFilePickerController *this, const wchar_t *title)
{
  __int64 v2; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)&this->_fItemSelectionFailed;
  if ( !v2 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v2 + 136LL))(v2, title);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x70Au, "shell\\twinui\\picker\\filepickercontroller.cpp", v3);
  return v4;
}
