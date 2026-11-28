/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUEDP_ENTERPRISE_CONTEXT_@@P6AXPEAU1@@Z$1?EdpUtilFreeEnterpriseContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUEDP_ENTERPRISE_CONTEXT_@@XZ @ 0x180592BD0
 * Callers:
 *     sub_180592C20 @ 0x180592C20 (sub_180592C20.c)
 *     ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z @ 0x180592D40 (-CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_ENTERPRISE_CONTEXT_ *,void (*)(EDP_ENTERPRISE_CONTEXT_ *),&void EdpUtilFreeEnterpriseContext(EDP_ENTERPRISE_CONTEXT_ *),wistd::integral_constant<unsigned __int64,0>,EDP_ENTERPRISE_CONTEXT_ *,0,std::nullptr_t>>>::operator&(
        __int64 *a1)
{
  __int64 v1; // rsi
  DWORD LastError; // ebx
  __int64 v4; // rdx

  v1 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    EdpUtilFreeEnterpriseContext(v1, v4);
    SetLastError(LastError);
  }
  *a1 = 0LL;
  return a1;
}
