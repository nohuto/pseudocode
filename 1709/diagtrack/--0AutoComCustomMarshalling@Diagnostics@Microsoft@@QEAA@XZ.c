/*
 * XREFs of ??0AutoComCustomMarshalling@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006FB60
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007114C (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tra.c)
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x180071F20 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x180072650 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUse.c)
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJW4StorageBufferType@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x180186230 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJW4StorageBufferType@@AEAV-$basic.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
LPVOID *__fastcall Microsoft::Diagnostics::AutoComCustomMarshalling::AutoComCustomMarshalling(LPVOID *this)
{
  LPVOID v2; // rcx
  HRESULT Instance; // eax
  int v4; // eax
  int v5; // eax
  _Mtx_t v7; // [rsp+38h] [rbp-20h] BYREF
  char v8; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *this = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (struct _Mtx_internal_imp_t *)&Microsoft::Diagnostics::AutoComCustomMarshalling::m_lock);
  ++Microsoft::Diagnostics::AutoComCustomMarshalling::m_refCount;
  v2 = *this;
  *this = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  Instance = CoCreateInstance(&CLSID_GlobalOptions, 0LL, 1u, &GUID_0000015b_0000_0000_c000_000000000046, this);
  if ( Instance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      20LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\AutoComCustomMarshalling.h",
      (const char *)(unsigned int)Instance);
  v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*this + 24LL))(*this, 5LL, 1LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      21LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\AutoComCustomMarshalling.h",
      (const char *)(unsigned int)v4);
  if ( v8 )
  {
    v5 = _Mtx_unlock(v7);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  return this;
}
