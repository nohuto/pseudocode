/*
 * XREFs of ??$try_query_to@UISignInStateManager@Internal@System@Windows@@@?$com_ptr_t@UIUserManagerStatics@Internal@System@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA_NPEAPEAUISignInStateManager@Internal@System@Windows@@@Z @ 0x180099410
 * Callers:
 *     ?GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000A9C8 (-GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV-$basic_string@GU-$char_tr.c)
 *     ?OnUserAuthStatusChanged@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x18009A360 (-OnUserAuthStatusChanged@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Window.c)
 *     ?OnUserRemoved@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x18009AB70 (-OnUserRemoved@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall wil::com_ptr_t<Windows::System::Internal::IUserManagerStatics,wil::err_exception_policy>::try_query_to<Windows::System::Internal::ISignInStateManager>(
        _QWORD *a1,
        __int64 a2)
{
  return (**(int (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_100eb64b_b24c_4c38_8964_720d926d05a4, a2) >= 0;
}
