/*
 * XREFs of ?GetItem@CallingAppHandler@@UEAAJPEAPEAUIShellItem@@@Z @ 0x18027AC30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureShellItem@CallingAppHandler@@AEAAJXZ @ 0x18027A524 (-EnsureShellItem@CallingAppHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CallingAppHandler::GetItem(CallingAppHandler *this, IShellItem **item)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *item = 0LL;
  v4 = CallingAppHandler::EnsureShellItem((CallingAppHandler *)((char *)this - 16));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IShellItem **))&this->gap18)(
           *(_QWORD *)&this->gap18,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           item);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x70u,
        "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Fu,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v4);
  }
  return v5;
}
