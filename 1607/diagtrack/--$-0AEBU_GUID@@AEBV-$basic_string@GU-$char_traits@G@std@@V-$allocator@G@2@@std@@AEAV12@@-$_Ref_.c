/*
 * XREFs of ??$?0AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV31@@Z @ 0x18002271C
 * Callers:
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAV30@@Z @ 0x180049978 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180023AE8 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v11; // [rsp+28h] [rbp-70h]
  _BYTE v12[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::`vftable';
  v7 = a1 + 16;
  v11 = a1 + 16;
  if ( a1 != -16 )
  {
    v8 = std::wstring::wstring(v12, a4);
    v9 = std::wstring::wstring(v13, a3);
    Microsoft::Diagnostics::CETWTrigger::CETWTrigger(v7, a2, v9, v8, -2LL, v11, v12);
  }
  return a1;
}
