/*
 * XREFs of ?GetCallingProcessId@CFilePickerController@@UEAAJPEAK@Z @ 0x180495890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CFilePickerController::GetCallingProcessId(CFilePickerController *this, unsigned int *a2)
{
  HWND v2; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v2 = (HWND)*((_QWORD *)this + 65);
  if ( v2 )
  {
    if ( GetWindowThreadProcessId(v2, a2) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x7F3,
               (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
               v4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F2,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
