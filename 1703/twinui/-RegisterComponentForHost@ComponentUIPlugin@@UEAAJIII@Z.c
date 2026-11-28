/*
 * XREFs of ?RegisterComponentForHost@ComponentUIPlugin@@UEAAJIII@Z @ 0x180206C00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::RegisterComponentForHost(
        ComponentUIPlugin *this,
        __int64 componentViewId,
        __int64 hostViewId,
        __int64 hostPid)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)&this->gap80 + 144LL))(
         *(_QWORD *)&this->gap80,
         componentViewId,
         hostViewId,
         hostPid);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x12Eu,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v4);
  return v5;
}
