/*
 * XREFs of _lambda_e02388237b8bc6bb99c7d93b292e474e_::operator() @ 0x18020D098
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e02388237b8bc6bb99c7d93b292e474e___::Run @ 0x1802143A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e02388237b8bc6bb99c7d93b292e474e___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     Template_qzq @ 0x1802168D0 (Template_qzq.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z @ 0x180221D58 (-SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180228AF4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_e02388237b8bc6bb99c7d93b292e474e_::operator()(__int64 a1)
{
  int v2; // ebx
  unsigned __int64 v3; // rdx
  const _EVENT_DESCRIPTOR *v4; // rdx
  unsigned __int64 v5; // rcx
  signed int v6; // r8d
  char v7; // al
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppVisibilityEventBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  v2 = *(_DWORD *)(a1 + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v3 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v6 = CJsonSerializer::SerializeAppNavigationEvent(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 456LL),
         v3,
         v2 == 1,
         &spszJSONPayload._pszStringData);
  if ( v6 >= 0 )
    v6 = CUploadQueueManager::_EnqueueRegularXLSEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 448LL),
           *(const wchar_t **)(a1 + 8),
           spszJSONPayload._pszStringData,
           Default);
  v7 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
  {
    Template_qzq(v5, v4, v6, *(const wchar_t **)(a1 + 8), *(_DWORD *)(a1 + 48));
    v7 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  }
  if ( (v7 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppVisibilityEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
