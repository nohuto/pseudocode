/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180002638
 * Callers:
 *     ?QueryCensusTaskEnabled@CCensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z @ 0x180002220 (-QueryCensusTaskEnabled@CCensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z.c)
 *     ?GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEAG1@Z @ 0x180151C70 (-GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEAG1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        OLECHAR **a1,
        OLECHAR *a2)
{
  OLECHAR *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    SysFreeString(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
