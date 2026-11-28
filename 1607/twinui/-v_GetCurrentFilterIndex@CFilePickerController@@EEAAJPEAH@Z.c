/*
 * XREFs of ?v_GetCurrentFilterIndex@CFilePickerController@@EEAAJPEAH@Z @ 0x1804A2040
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::v_GetCurrentFilterIndex(CFilePickerController *this, int *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 131) + 48LL))(*((_QWORD *)this + 131), &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( v9 )
    {
      *a2 = v9 - 1;
      return 0LL;
    }
    v4 = -2147467259;
    v6 = 1813LL;
    v5 = 2147500037LL;
  }
  else
  {
    v5 = (unsigned int)v3;
    v6 = 1803LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)v5);
  return v4;
}
