/*
 * XREFs of ?GetWindow@CAppInstanceView@@UEAAJPEAPEAUHWND__@@@Z @ 0x180466640
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppInstanceView::GetWindow(CAppInstanceView *this, HWND *a2)
{
  __int64 v2; // r8
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 34);
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 34));
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  else
  {
    if ( !*((_QWORD *)this + 21) )
      return 2147942421LL;
    *a2 = (HWND)*((_QWORD *)this + 21);
  }
  return 0LL;
}
