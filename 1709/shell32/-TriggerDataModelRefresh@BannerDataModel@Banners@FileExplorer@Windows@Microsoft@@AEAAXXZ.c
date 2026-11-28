/*
 * XREFs of ?TriggerDataModelRefresh@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1800BA4A4
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_b37d0ae1aed3da7ee196f06f5185f40b__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800BDB90 (wistd--_Func_impl_wistd--_Callable_obj__lambda_b37d0ae1aed3da7ee196f06f5185f40b__0__ea_1800BDB90.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::TriggerDataModelRefresh(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this)
{
  _TP_TIMER *v2; // rcx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-18h] BYREF

  SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 8);
  pftDueTime = (_FILETIME)-20000000LL;
  SetThreadpoolTimer(v2, &pftDueTime, 0, 0);
}
