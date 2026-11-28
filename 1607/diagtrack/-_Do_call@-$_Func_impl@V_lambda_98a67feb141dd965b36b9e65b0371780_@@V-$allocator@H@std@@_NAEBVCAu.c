/*
 * XREFs of ?_Do_call@?$_Func_impl@V_lambda_98a67feb141dd965b36b9e65b0371780_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800FECA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819F4 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FDB10 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 */

char __fastcall std::_Func_impl<_lambda_98a67feb141dd965b36b9e65b0371780_,std::allocator<int>,bool,CAutoFindFile const &>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  WCHAR *FullFilePath; // rax
  int v4; // eax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  FullFilePath = (WCHAR *)CAutoFindFile::getFullFilePath(a2, v6);
  v4 = Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile(*(_QWORD **)(a1 + 8), FullFilePath);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4B8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v4);
  return 1;
}
