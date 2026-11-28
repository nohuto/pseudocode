/*
 * XREFs of ?GetHostViewInstanceId@ComponentUIPlugin@@UEAAJIPEAI@Z @ 0x180049670
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::GetHostViewInstanceId(
        ComponentUIPlugin *this,
        __int64 componentViewId,
        unsigned int *hostViewId)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  Windows::Internal::OneCore::ViewEventHandlers::tagHostIdentifier host; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, Windows::Internal::OneCore::ViewEventHandlers::tagHostIdentifier *))(**(_QWORD **)&this->gap80 + 72LL))(
         *(_QWORD *)&this->gap80,
         componentViewId,
         0LL,
         &host);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x11Eu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v4);
    return v5;
  }
  if ( host.type )
  {
    v5 = -2147418113;
    v6 = 287;
    goto LABEL_5;
  }
  if ( !host.vid )
  {
    v5 = -2147023728;
    v6 = 288;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v5);
    return v5;
  }
  *hostViewId = host.vid;
  return 0LL;
}
