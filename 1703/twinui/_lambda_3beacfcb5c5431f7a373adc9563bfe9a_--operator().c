/*
 * XREFs of _lambda_3beacfcb5c5431f7a373adc9563bfe9a_::operator() @ 0x18020C0D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3beacfcb5c5431f7a373adc9563bfe9a___::Run @ 0x1802141C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3beacfcb5c5431f7a373adc9563bfe9a___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     Template_qzz @ 0x180216FB4 (Template_qzz.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x180223B0C (-SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180228AF4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_3beacfcb5c5431f7a373adc9563bfe9a_::operator()(__int64 a1)
{
  const wchar_t *v2; // r8
  unsigned __int64 v3; // rdx
  unsigned int v4; // eax
  const wchar_t *RegHandle; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateFallbackEventBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v2 = *(const wchar_t **)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  if ( CJsonSerializer::SerializeTemplateFallback(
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
    {
      RegHandle = pszStatus;
      if ( *(_QWORD *)(a1 + 48) )
        RegHandle = *(const wchar_t **)(a1 + 48);
      Template_qzz(
        (unsigned __int64)RegHandle,
        &ConnectedSearch_LogTemplateFallbackEventProcessingComplete,
        v4,
        *(const wchar_t **)(a1 + 8),
        RegHandle);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateFallbackEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
