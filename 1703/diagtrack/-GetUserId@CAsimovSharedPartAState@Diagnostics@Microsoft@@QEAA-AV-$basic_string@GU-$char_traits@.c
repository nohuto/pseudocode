/*
 * XREFs of ?GetUserId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0@Z @ 0x1800365B0
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?GetWindowsAccountHashFromCache@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180036378 (-GetWindowsAccountHashFromCache@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_st.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x180036BC0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180036BC0.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetUserId(
        __int64 a1,
        void *a2,
        const WCHAR *a3,
        __int64 a4)
{
  _BYTE v6[16]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-38h]

  if ( *(_QWORD *)(a4 + 16) )
  {
    std::operator+<unsigned short>(a2, L"m:");
  }
  else
  {
    Microsoft::Diagnostics::CAsimovSharedPartAState::GetWindowsAccountHashFromCache(a1, (__int64)v6, a3);
    if ( v7 )
      std::wstring::wstring(a2, v6);
    else
      std::operator+<unsigned short>(a2, (void *)L"s:");
    std::wstring::_Tidy_deallocate_only(v6);
  }
  return a2;
}
