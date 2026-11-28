/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D4484
 * Callers:
 *     _Microsoft::Diagnostics::CSevilleTenant::CSevilleTenant_::_1_::dtor$4 @ 0x180092A18 (_Microsoft--Diagnostics--CSevilleTenant--CSevilleTenant_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t>>>(
        PTP_WAIT *a1)
{
  _TP_WAIT *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    WaitForThreadpoolWaitCallbacks(*a1, 1);
    CloseThreadpoolWait(v1);
  }
}
