/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@PEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@YAXPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@0AEAU?$_Wrap_alloc@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@0@@Z @ 0x18004D540
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy__TP_WORK_____ptr64_void_(__cdecl_)(_TP_WORK_____ptr64)_&wil::details::DestroyThreadPoolWork_1_::Destroy_wistd::integral_constant_unsigned___int64_0___TP_WORK_____ptr64_0_std::nullptr_t__________ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy__TP_WORK_____ptr64_void_(__cdecl_)(_TP_WORK_____ptr64)_&wil::details::DestroyThreadPoolWork_1_::Destroy_wistd::integral_constant_unsigned___int64_0___TP_WORK_____ptr64_0_std::nullptr_t__________ptr64_std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy__TP_WORK_____ptr64_void_(__cdecl_)(_TP_WORK_____ptr64)_&wil::details::DestroyThreadPoolWork_1_::Destroy_wistd::integral_constant_unsigned___int64_0___TP_WORK_____ptr64_0_std::nullptr_t__________::_1_::catch$4 @ 0x18004DC7B (_std--_Uninitialized_move_al_unchecked_wil--unique_any_t_wil--details--unique_storage_wil--detai.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>> *>(
        PTP_WORK *a1,
        PTP_WORK *a2)
{
  PTP_WORK *v3; // rbx
  _TP_WORK *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *v3;
      if ( *v3 )
      {
        WaitForThreadpoolWorkCallbacks(*v3, 0);
        CloseThreadpoolWork(v4);
      }
      ++v3;
    }
    while ( v3 != a2 );
  }
}
