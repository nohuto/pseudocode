/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_UNICODE_STRING@@P6AXPEAU1@@Z$1?SrpDeleteEnterpriseId@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_UNICODE_STRING@@XZ @ 0x1805D328C
 * Callers:
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x1805D3E58 (-SetEnterpriseIdFromDataObjectOrClipboard@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_UNICODE_STRING *,void (*)(_UNICODE_STRING *),&void SrpDeleteEnterpriseId(_UNICODE_STRING *),wistd::integral_constant<unsigned __int64,0>,_UNICODE_STRING *,0,std::nullptr_t>>>::operator&(
        void **a1)
{
  void *v1; // rdi
  DWORD LastError; // esi

  v1 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    SetLastError(LastError);
  }
  *a1 = 0LL;
  return a1;
}
