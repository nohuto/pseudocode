/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEBG$$A6AXPEBG@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEBG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEBGXZ @ 0x1800DABAC
 * Callers:
 *     ?ForceEscalationUpload@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DD79C (-ForceEscalationUpload@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short const *,void (unsigned short const *),&void WerpFreeString(unsigned short const *),wistd::integral_constant<unsigned __int64,0>,unsigned short const *,0,std::nullptr_t>>>::operator&(
        __int64 *a1)
{
  __int64 v1; // rsi
  DWORD LastError; // ebx

  v1 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    WerpFreeString(v1);
    SetLastError(LastError);
  }
  *a1 = 0LL;
  return a1;
}
