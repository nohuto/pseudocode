/*
 * XREFs of ??1AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x180070460
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007114C (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tra.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$0 @ 0x18007166D (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$0.c)
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x180071F20 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$1 @ 0x180072586 (_Microsoft--Diagnostics--UserManager--OnUserAuthStatusChanged_--_1_--dtor$1.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x180072650 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUse.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::dtor$1 @ 0x180072A4C (_Microsoft--Diagnostics--UserManager--OnUserRemoved_--_1_--dtor$1.c)
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJW4StorageBufferType@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x180186230 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJW4StorageBufferType@@AEAV-$basic.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity_::_1_::dtor$0 @ 0x180186427 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetIdentity_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AutoComCustomMarshalling::~AutoComCustomMarshalling(
        Microsoft::Diagnostics::AutoComCustomMarshalling *this)
{
  int v2; // eax
  int v3; // eax
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v4,
    (struct _Mtx_internal_imp_t *)&Microsoft::Diagnostics::AutoComCustomMarshalling::m_lock);
  if ( !--Microsoft::Diagnostics::AutoComCustomMarshalling::m_refCount )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)this + 24LL))(*(_QWORD *)this, 5LL, 2LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        31LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\AutoComCustomMarshalling.h",
        (const char *)(unsigned int)v2);
  }
  if ( v5 )
  {
    v3 = _Mtx_unlock(v4);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  if ( *(_QWORD *)this )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
}
