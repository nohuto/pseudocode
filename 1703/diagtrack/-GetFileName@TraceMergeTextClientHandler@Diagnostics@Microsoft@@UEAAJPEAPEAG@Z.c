/*
 * XREFs of ?GetFileName@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAPEAG@Z @ 0x180151BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1800025D8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetFileName(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        unsigned __int16 **a2)
{
  _QWORD *v4; // rdx
  unsigned __int16 **bstr; // rax
  unsigned __int16 *v6; // rcx
  BSTR bstrString; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147500035LL;
  if ( *((_QWORD *)this + 3) )
  {
    v4 = (_QWORD *)((char *)this + 8);
    if ( *((_QWORD *)this + 4) >= 8uLL )
      v4 = (_QWORD *)*v4;
    bstr = (unsigned __int16 **)wil::make_bstr(&bstrString, (__int64)v4);
    v6 = *bstr;
    *bstr = 0LL;
    *a2 = v6;
    if ( bstrString )
      SysFreeString(bstrString);
    return 0LL;
  }
  else
  {
    *a2 = 0LL;
    return 1LL;
  }
}
