/*
 * XREFs of ?v_GetCurrentFilterIndex@CFilePickerController@@EEAAJPEAH@Z @ 0x1803BB650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::v_GetCurrentFilterIndex(CFilePickerController *this, int *index)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int dialogIndex; // [rsp+30h] [rbp+8h] BYREF

  *index = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)&this->_fItemSelectionFailed + 48LL))(
         *(_QWORD *)&this->_fItemSelectionFailed,
         &dialogIndex);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( dialogIndex )
    {
      *index = dialogIndex - 1;
      return 0LL;
    }
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(retaddr, 0x71Du, "shell\\twinui\\picker\\filepickercontroller.cpp", -2147467259);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x713u,
      "shell\\twinui\\picker\\filepickercontroller.cpp",
      v3);
  }
  return v4;
}
