/*
 * XREFs of _lambda_5776d94e859c43138c757240ff159ba1_::operator() @ 0x180050570
 * Callers:
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x1800511D0 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18004F820 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ??_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180050974 (--_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_5776d94e859c43138c757240ff159ba1_::operator()(LPCWSTR *a1, char a2)
{
  void *v4; // rdi
  _TP_WORK *ThreadpoolWork; // rbx
  const char *v6; // r9
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  unsigned int v9; // edx
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  _TP_WORK *v11; // [rsp+40h] [rbp-C8h] BYREF
  void *v12; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v13; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v14[2]; // [rsp+58h] [rbp-B0h]
  __int64 v15; // [rsp+78h] [rbp-90h]
  __int16 v16; // [rsp+80h] [rbp-88h]
  __int128 v17; // [rsp+88h] [rbp-80h] BYREF
  __m128i si128; // [rsp+98h] [rbp-70h]
  char pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v20; // [rsp+C8h] [rbp-40h]
  __int64 v21; // [rsp+D0h] [rbp-38h]
  char v22[16]; // [rsp+D8h] [rbp-30h] BYREF
  _TP_WORK **v23; // [rsp+E8h] [rbp-20h]
  __int64 v24; // [rsp+F0h] [rbp-18h]
  void **v25; // [rsp+F8h] [rbp-10h]
  __int64 v26; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v15 = -2LL;
  LOBYTE(v16) = a2;
  HIBYTE(v16) = 1;
  std::wstring::wstring((char *)&v17, *a1);
  v12 = operator new(0x3E8uLL);
  v13 = v16;
  v14[0] = v17;
  v14[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17) = 0;
  v4 = (void *)Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem(
                 (__int64)v12,
                 (const struct Microsoft::Diagnostics::UploadWorkDefinition *)&v13);
  std::wstring::_Tidy_deallocate((__int64)&v17);
  ThreadpoolWork = CreateThreadpoolWork(Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback, v4, 0LL);
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      675LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v6);
    __debugbreak();
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    LODWORD(v10) = a2;
    v20 = &v10;
    v21 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, *a1);
    v11 = ThreadpoolWork;
    v23 = &v11;
    v24 = 8LL;
    v12 = v4;
    v25 = &v12;
    v26 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DE403, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  SubmitThreadpoolWork(ThreadpoolWork);
  WaitForThreadpoolWorkCallbacks(ThreadpoolWork, 0);
  CloseThreadpoolWork(ThreadpoolWork);
  if ( v4 )
    Microsoft::Diagnostics::AsimovUploadWorkItem::`scalar deleting destructor'(
      (Microsoft::Diagnostics::AsimovUploadWorkItem *)v4,
      v9);
}
