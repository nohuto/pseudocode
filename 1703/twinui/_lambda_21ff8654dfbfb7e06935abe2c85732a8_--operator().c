/*
 * XREFs of _lambda_21ff8654dfbfb7e06935abe2c85732a8_::operator() @ 0x18020BCDC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21ff8654dfbfb7e06935abe2c85732a8___::Run @ 0x180214120 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21ff8654dfbfb7e06935abe2c85732a8___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     Template_qzz @ 0x180216FB4 (Template_qzz.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x180223C2C (-SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180228AF4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_21ff8654dfbfb7e06935abe2c85732a8_::operator()(__int64 a1)
{
  const wchar_t *v2; // r8
  unsigned __int64 v3; // rdx
  unsigned int v4; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateRequestEventBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v2 = *(const wchar_t **)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  if ( CJsonSerializer::SerializeTemplateRequestInfo(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 456LL),
         v3,
         v2,
         &spszJSONPayload._pszStringData) >= 0 )
  {
    v4 = CUploadQueueManager::_EnqueueRegularXLSEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 448LL),
           *(const wchar_t **)(a1 + 8),
           spszJSONPayload._pszStringData,
           Default);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
      Template_qzz(
        *(_QWORD *)(a1 + 48),
        &ConnectedSearch_LogTemplateRequestEventProcessingComplete,
        v4,
        *(const wchar_t **)(a1 + 8),
        *(const wchar_t **)(a1 + 48));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateRequestEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
