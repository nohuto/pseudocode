/*
 * XREFs of std::_Func_impl__lambda_2d24890a6f1f21029a86649ccbbe8278__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x180156560
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180041A00 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall std::_Func_impl__lambda_2d24890a6f1f21029a86649ccbbe8278__std::allocator_int__bool_CAutoFindFile_const_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _QWORD *FullFilePath; // rax
  int v4; // eax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, v6);
  v4 = Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile(*(_QWORD *)(a1 + 8), (__int64)FullFilePath);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x62F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v4);
  return 1;
}
