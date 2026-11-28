/*
 * XREFs of ?WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z @ 0x1800073E4
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800088E4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E478 (-LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180038C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180038C70.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::WaitForMultipleObjectsWrapper(
        __int64 a1,
        void *const *a2,
        __int64 a3,
        DWORD a4)
{
  const GUID *v6; // r9
  DWORD v7; // eax
  DWORD v8; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  const GUID *v12; // r8
  const GUID *v13; // r8
  const GUID *v14; // r9
  _BYTE Src[32]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-30h] BYREF

  LODWORD(v6) = hProvider;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8245, v12, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v6) = hProvider;
  }
  if ( a4 == -1 )
  {
    if ( (unsigned int)v6 > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8214, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::wstring(Src, L"UploaderSleep");
    Microsoft::Diagnostics::CBlackBox::LogTimerEvent(&qword_18024C300, Src);
    std::wstring::_Tidy_deallocate_only(Src);
  }
  v7 = WaitForMultipleObjects(5u, a2, 0, a4);
  v8 = v7;
  if ( a4 )
  {
    v10 = std::to_wstring(pData, v7);
    v11 = std::operator+<unsigned short>(Src, L"UploaderWakeUp: ", v10);
    Microsoft::Diagnostics::CBlackBox::LogTimerEvent(&qword_18024C300, v11);
    std::wstring::_Tidy_deallocate_only(Src);
    std::wstring::_Tidy_deallocate_only(pData);
  }
  return v8;
}
