/*
 * XREFs of ?GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEAG1@Z @ 0x1800FA9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180014C84 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800FA81C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        __int16 *a2,
        unsigned __int16 **a3,
        BSTR *a4)
{
  __int16 v7; // ax
  _QWORD *v8; // rdx
  OLECHAR **bstr; // rax
  _QWORD *v10; // rdx
  OLECHAR **v11; // rax
  BSTR bstrString; // [rsp+20h] [rbp-28h] BYREF
  BSTR v14[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  OLECHAR *v16; // [rsp+58h] [rbp+10h] BYREF

  v14[1] = (BSTR)-2LL;
  if ( !a2 || !a3 || !a4 )
    return 2147500035LL;
  if ( *((_BYTE *)this + 40) )
    v7 = -1;
  else
    v7 = 0;
  *a2 = v7;
  try
  {
    v16 = 0LL;
    v8 = (_QWORD *)((char *)this + 48);
    if ( *((_QWORD *)this + 8) )
    {
      if ( *((_QWORD *)this + 9) >= 8uLL )
        v8 = (_QWORD *)*v8;
      bstr = (OLECHAR **)wil::make_bstr(&bstrString, (__int64)v8);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
        &v16,
        bstr);
      if ( bstrString )
        SysFreeString(bstrString);
    }
    bstrString = 0LL;
    v10 = (_QWORD *)((char *)this + 80);
    if ( *((_QWORD *)this + 12) )
    {
      if ( *((_QWORD *)this + 13) >= 8uLL )
        v10 = (_QWORD *)*v10;
      v11 = (OLECHAR **)wil::make_bstr(v14, (__int64)v10);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
        &bstrString,
        v11);
      if ( v14[0] )
        SysFreeString(v14[0]);
    }
    *a3 = (unsigned __int16 *)v16;
    *a4 = bstrString;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x81,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
                           (const char *)a4);
  }
  return 0LL;
}
