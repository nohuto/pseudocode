/*
 * XREFs of ?GetSaveResult@CFilePickerController@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180497250
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::GetSaveResult(CFilePickerController *this, struct IShellItem **a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( !*((_QWORD *)this + 30) )
  {
    v2 = -2147023728;
    v3 = 1058LL;
    v4 = 2147943568LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)v4);
    return v2;
  }
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 30))(
         *((_QWORD *)this + 30),
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         a2);
  v2 = v6;
  if ( v6 < 0 )
  {
    v4 = (unsigned int)v6;
    v3 = 1059LL;
    goto LABEL_3;
  }
  return 0LL;
}
