/*
 * XREFs of ??$try_query_to@UIPropertyValue@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800993E0
 * Callers:
 *     ?GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000A9C8 (-GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV-$basic_string@GU-$char_tr.c)
 *     ?OnUserAuthStatusChanged@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x18009A360 (-OnUserAuthStatusChanged@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Window.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall wil::com_ptr_t<IInspectable,wil::err_exception_policy>::try_query_to<Windows::Foundation::IPropertyValue>(
        _QWORD *a1,
        __int64 a2)
{
  return (**(int (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, a2) >= 0;
}
