/*
 * XREFs of ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800648F4
 * Callers:
 *     ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84 (-UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007CA0C (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007CCBC (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?erase@?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$function@$$A6AXXZ@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$function@$$A6AXXZ@std@@@std@@@std@@@2@@Z @ 0x18006D944 (-erase@-$list@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@@QEAA-AV-.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18006DC5C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$D_ea_18006DC5C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TpSerialWork::Close(struct _Mtx_internal_imp_t *this)
{
  int v2; // eax
  int v3; // eax
  char v4; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 13) )
  {
    v2 = _Mtx_lock(this);
    if ( v2 )
      std::_Throw_C_error(v2);
    *((_BYTE *)this + 96) = 1;
    while ( *((_QWORD *)this + 11) > 1uLL )
      std::list<std::function<void (void)>>::erase((char *)this + 80, &v4, *(_QWORD *)(*((_QWORD *)this + 10) + 8LL));
    v3 = _Mtx_unlock(this);
    if ( v3 )
      std::_Throw_C_error(v3);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      (char *)this + 104,
      0LL);
  }
}
