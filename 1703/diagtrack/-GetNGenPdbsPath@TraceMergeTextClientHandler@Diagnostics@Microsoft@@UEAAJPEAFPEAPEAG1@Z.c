/*
 * XREFs of ?GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEAG1@Z @ 0x180151C70
 * Callers:
 *     <none>
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1800025D8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180002638 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v7; // rdi
  _QWORD *v8; // rdx
  OLECHAR **bstr; // rbx
  unsigned __int16 *v10; // rbx
  _QWORD *v11; // rdx
  OLECHAR **v12; // rsi
  BSTR bstrString; // [rsp+20h] [rbp-38h] BYREF
  BSTR v15[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  OLECHAR *v17; // [rsp+68h] [rbp+10h] BYREF

  v15[1] = (BSTR)-2LL;
  if ( !a2 || !a3 || !a4 )
    return 2147500035LL;
  *a2 = -(*((_BYTE *)this + 40) != 0);
  try
  {
    v7 = 0LL;
    v17 = 0LL;
    if ( *((_QWORD *)this + 8) )
    {
      v8 = (_QWORD *)((char *)this + 48);
      if ( *((_QWORD *)this + 9) >= 8uLL )
        v8 = (_QWORD *)*v8;
      bstr = (OLECHAR **)wil::make_bstr(&bstrString, (__int64)v8);
      if ( &v17 != bstr )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &v17,
          *bstr);
        *bstr = 0LL;
        v7 = (unsigned __int16 *)v17;
      }
      if ( bstrString )
        SysFreeString(bstrString);
    }
    v10 = 0LL;
    bstrString = 0LL;
    if ( *((_QWORD *)this + 12) )
    {
      v11 = (_QWORD *)((char *)this + 80);
      if ( *((_QWORD *)this + 13) >= 8uLL )
        v11 = (_QWORD *)*v11;
      v12 = (OLECHAR **)wil::make_bstr(v15, (__int64)v11);
      if ( &bstrString != v12 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &bstrString,
          *v12);
        *v12 = 0LL;
        v10 = (unsigned __int16 *)bstrString;
      }
      if ( v15[0] )
        SysFreeString(v15[0]);
    }
    *a3 = v7;
    *a4 = v10;
  }
  catch ( ... )
  {
    LODWORD(v17) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x81,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
                     (const char *)a4);
    return (unsigned int)v17;
  }
  return 0LL;
}
