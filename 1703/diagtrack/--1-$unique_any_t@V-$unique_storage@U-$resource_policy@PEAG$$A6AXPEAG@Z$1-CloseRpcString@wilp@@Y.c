/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@Z$1?CloseRpcString@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800F3F84
 * Callers:
 *     _Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor$1 @ 0x1800F44A6 (_Microsoft--Diagnostics--CWERLoggerBase--CreateReport_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void wilp::CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void wilp::CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(
        RPC_WSTR *a1)
{
  RPC_WSTR v1; // rax
  RPC_WSTR String; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    String = *a1;
    LODWORD(v1) = RpcStringFreeW(&String);
  }
  return (int)v1;
}
