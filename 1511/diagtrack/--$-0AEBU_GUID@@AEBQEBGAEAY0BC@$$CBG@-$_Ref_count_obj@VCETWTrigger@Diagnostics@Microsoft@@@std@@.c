/*
 * XREFs of ??$?0AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@Z @ 0x18006A04C
 * Callers:
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@Z @ 0x180069FC0 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@std@@YA-AV-$sh.c)
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0BB@$$CBG@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEBQEBGAEAY0BB@$$CBG@Z @ 0x18006AA54 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0BB@$$CBG@std@@YA-AV-$s.c)
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@Z @ 0x18006B084 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@std@@YA-AV-$s.c)
 * Callees:
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E84C (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>(
        __int64 a1,
        _OWORD *a2,
        void ***a3,
        void **a4)
{
  __int64 v7; // rsi
  void **v8; // rbx
  void **v9; // rax
  void *v11; // [rsp+40h] [rbp-58h] BYREF
  void *Src; // [rsp+60h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::`vftable';
  v7 = a1 + 16;
  if ( a1 != -16 )
  {
    v8 = std::wstring::wstring(&v11, a4);
    v9 = std::wstring::wstring(&Src, *a3);
    Microsoft::Diagnostics::CETWTrigger::CETWTrigger(v7, a2, v9, (__int64)v8);
  }
  return a1;
}
