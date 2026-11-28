/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEBG$$A6AXPEBG@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEBG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800DAB4C
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationWorkItem::ForceEscalationUpload_::_1_::dtor$4 @ 0x1800DDC85 (_Microsoft--Diagnostics--CEscalationWorkItem--ForceEscalationUpload_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short const *,void (unsigned short const *),&void WerpFreeString(unsigned short const *),wistd::integral_constant<unsigned __int64,0>,unsigned short const *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short const *,void (unsigned short const *),&void WerpFreeString(unsigned short const *),wistd::integral_constant<unsigned __int64,0>,unsigned short const *,0,std::nullptr_t>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return WerpFreeString();
  return result;
}
