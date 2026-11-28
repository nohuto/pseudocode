/*
 * XREFs of ?_Do_call@?$_Func_impl@V_lambda_1a8e4372b369b6ce4c4d81cb7e100e75_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800F8B90
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteRegistryTree@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x1800143C4 (-DeleteRegistryTree@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

char __fastcall std::_Func_impl<_lambda_1a8e4372b369b6ce4c4d81cb7e100e75_,std::allocator<int>,bool,std::wstring const &>::_Do_call(
        __int64 a1,
        WCHAR *a2)
{
  unsigned __int64 v3; // rax
  _WORD *v4; // r10
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = std::char_traits<unsigned short>::length((_WORD *)(&Microsoft::Diagnostics::CTraceSlot::k_traceSlotWprNames)[**(unsigned int **)(a1 + 8)]);
  if ( std::wstring::find((char *)a2, v4, 0LL, v3) != -1 )
  {
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(WCHAR **)a2;
    v5 = Microsoft::Diagnostics::Utils::DeleteRegistryTree(HKEY_LOCAL_MACHINE, a2, 1);
    if ( v5 < 0 )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        849LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v5);
  }
  return 1;
}
