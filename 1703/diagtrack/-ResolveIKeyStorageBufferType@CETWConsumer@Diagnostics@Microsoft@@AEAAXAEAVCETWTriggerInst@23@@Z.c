/*
 * XREFs of ?ResolveIKeyStorageBufferType@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAVCETWTriggerInst@23@@Z @ 0x180155864
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800E5208 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CETWConsumer::ResolveIKeyStorageBufferType(
        Microsoft::Diagnostics::CETWConsumer *this,
        const void **a2)
{
  bool v3; // bl
  const void *Src[4]; // [rsp+28h] [rbp-50h] BYREF
  const void *v5[4]; // [rsp+48h] [rbp-30h] BYREF

  std::wstring::wstring(v5, a2 + 10);
  std::wstring::wstring(Src, L"P-ARIA");
  v3 = Microsoft::Diagnostics::Utils::String::IStartsWith(v5, Src);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v3 )
    *((_BYTE *)a2 + 72) = 3;
  std::wstring::_Tidy_deallocate_only((__int64)v5);
}
