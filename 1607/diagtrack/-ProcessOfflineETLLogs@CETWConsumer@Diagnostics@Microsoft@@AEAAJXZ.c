/*
 * XREFs of ?ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FD9EC
 * Callers:
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180027754 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18004098C (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::ProcessOfflineETLLogs(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  const char *v2; // r9
  __int64 result; // rax
  _QWORD v4[8]; // [rsp+30h] [rbp-98h] BYREF
  LPWSTR v5[4]; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v6[4]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    std::wstring::wstring((char *)v5, (char *)L"%DiagtrackStorageRoot%\\ETLLogs");
    std::wstring::wstring((char *)v6, (char *)L"*.etl");
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v5);
    v4[0] = &std::_Func_impl<_lambda_98a67feb141dd965b36b9e65b0371780_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
    v4[1] = this;
    v4[7] = v4;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern((__int64)v5, (__int64)v6, v4);
    std::wstring::_Tidy(v6, 1, 0LL);
    std::wstring::_Tidy(v5, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4BE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v2);
  }
  return result;
}
