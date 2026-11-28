/*
 * XREFs of ?ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180009184
 * Callers:
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180007754 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DD40 (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::ProcessOfflineETLLogs(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  wil *v4; // rcx
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-88h]
  unsigned int v8; // [rsp+20h] [rbp-88h]
  _QWORD v9[5]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE Src[32]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v11[32]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v9[4] = -2LL;
  try
  {
    std::wstring::wstring(Src, (void *)L"%DiagtrackStorageRoot%\\ETLLogs");
    std::wstring::wstring(v11, L"*.etl");
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(Src);
    v9[0] = &std::_Func_impl<std::_Callable_obj<_lambda_4145a4d16b419759a80f6e6ff21af558_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v9[1] = this;
    v9[3] = v9;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern(Src, v11, v9);
    LOBYTE(v2) = 1;
    std::wstring::_Tidy(v11, v2, 0LL);
    LOBYTE(v3) = 1;
    std::wstring::_Tidy(Src, v3, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40B,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)v8,
      v6);
    return v8;
  }
  return result;
}
