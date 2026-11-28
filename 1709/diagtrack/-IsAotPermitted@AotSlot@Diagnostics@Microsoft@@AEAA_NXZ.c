/*
 * XREFs of ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180115218
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180116910 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     _lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_::operator() @ 0x1801149F0 (_lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_--operator().c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AotSlot::IsAotPermitted(Microsoft::Diagnostics::AotSlot *this)
{
  char v1; // di
  char v3; // [rsp+20h] [rbp-50h] BYREF
  char *v4; // [rsp+28h] [rbp-48h]
  char v5; // [rsp+30h] [rbp-40h]
  __int64 v6; // [rsp+38h] [rbp-38h]
  unsigned __int16 v7[16]; // [rsp+40h] [rbp-30h] BYREF

  v6 = -2LL;
  v3 = 0;
  v4 = &v3;
  v1 = 1;
  v5 = 1;
  if ( *((_BYTE *)this + 61) )
  {
    v3 = 0;
    v1 = 0;
  }
  else
  {
    std::wstring::wstring((char *)v7, L"ForceRunAOT");
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v7);
    std::wstring::_Tidy_deallocate((__int64)v7);
    v3 = 1;
  }
  v5 = 0;
  lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_::operator()();
  return v1;
}
