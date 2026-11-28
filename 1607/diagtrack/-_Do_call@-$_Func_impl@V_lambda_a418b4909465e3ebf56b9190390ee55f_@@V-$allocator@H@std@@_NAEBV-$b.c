/*
 * XREFs of ?_Do_call@?$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800370C0
 * Callers:
 *     ?DoForEachSubkeyInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@_N@Z @ 0x180036D00 (-DoForEachSubkeyInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?DeleteRegistryTree@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x1800143C4 (-DeleteRegistryTree@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

char __fastcall std::_Func_impl<_lambda_a418b4909465e3ebf56b9190390ee55f_,std::allocator<int>,bool,std::wstring const &>::_Do_call(
        __int64 a1,
        char *a2)
{
  __int64 **v3; // rdx
  unsigned __int64 v4; // r9
  char v5; // bl
  int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(__int64 ***)(a1 + 8);
  v4 = (unsigned __int64)v3[2];
  if ( (unsigned __int64)v3[3] >= 8 )
    v3 = (__int64 **)*v3;
  if ( std::wstring::find(a2, v3, 0LL, v4) == -1 )
    return 1;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(char **)a2;
  v7 = Microsoft::Diagnostics::Utils::DeleteRegistryTree(HKEY_LOCAL_MACHINE, (LPCWSTR)a2, 1);
  v5 = 0;
  if ( v7 >= 0 )
    return 1;
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0x1E2,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
    (const char *)(unsigned int)v7,
    v8);
  return v5;
}
