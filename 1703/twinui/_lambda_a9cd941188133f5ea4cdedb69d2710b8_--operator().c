/*
 * XREFs of _lambda_a9cd941188133f5ea4cdedb69d2710b8_::operator() @ 0x18020C954
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9cd941188133f5ea4cdedb69d2710b8___::Run @ 0x1802142B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a9cd941188133f5ea4cdedb69d2710b8___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x180221BE8 (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180228AF4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_a9cd941188133f5ea4cdedb69d2710b8_::operator()(__int64 a1)
{
  unsigned __int64 v2; // r9
  const wchar_t *v3; // r8
  const wchar_t *v4; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppBarClickBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v2 = *(_QWORD *)(a1 + 72);
  v3 = *(const wchar_t **)(a1 + 80);
  v4 = *(const wchar_t **)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  if ( CJsonSerializer::SerializeAppBarClick(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 456LL),
         v4,
         v3,
         v2,
         *(VIEWMODE *)(a1 + 112),
         L"ContextMenu",
         &spszJSONPayload._pszStringData) >= 0 )
    CUploadQueueManager::_EnqueueRegularXLSEvent(
      *(CUploadQueueManager **)(*(_QWORD *)a1 + 448LL),
      *(const wchar_t **)(a1 + 8),
      spszJSONPayload._pszStringData,
      Default);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
