/*
 * XREFs of ??0CETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180037194
 * Callers:
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003744C (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800374A4 (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800375E4 (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180039104 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(
        __int64 a1,
        _OWORD *a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        __int64 a8)
{
  __int64 v12; // rax
  _QWORD v14[5]; // [rsp+30h] [rbp-48h] BYREF

  v14[4] = a8;
  v12 = std::wstring::wstring(v14, &unk_18024C210);
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(a1, v12);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CETWTriggerDef::`vftable';
  *(_OWORD *)(a1 + 40) = *a2;
  *(_DWORD *)(a1 + 56) = a3;
  *(_DWORD *)(a1 + 60) = a4;
  *(_QWORD *)(a1 + 64) = a5;
  *(_BYTE *)(a1 + 72) = a6;
  *(_BYTE *)(a1 + 73) = a7;
  std::wstring::wstring(a1 + 80, a8);
  *(_DWORD *)(a1 + 112) = 0;
  std::wstring::_Tidy_deallocate_only(a8);
  return a1;
}
