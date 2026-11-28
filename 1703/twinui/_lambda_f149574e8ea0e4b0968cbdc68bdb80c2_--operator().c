/*
 * XREFs of _lambda_f149574e8ea0e4b0968cbdc68bdb80c2_::operator() @ 0x18020DA38
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f149574e8ea0e4b0968cbdc68bdb80c2___::Run @ 0x1802143E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f149574e8ea0e4b0968cbdc68bdb80c2___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     Template_qzzz @ 0x1802173A0 (Template_qzzz.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x180221BE8 (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180228AF4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_f149574e8ea0e4b0968cbdc68bdb80c2_::operator()(const wchar_t **a1)
{
  unsigned __int64 v2; // r9
  const wchar_t *v3; // r8
  const wchar_t *v4; // rdx
  unsigned __int64 v5; // rcx
  signed int v6; // r8d
  char v7; // al
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppBarClickBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v2 = (unsigned __int64)a1[9];
  v3 = a1[10];
  v4 = a1[5];
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v6 = CJsonSerializer::SerializeAppBarClick(
         *((CJsonSerializer **)*a1 + 57),
         v4,
         v3,
         v2,
         *((VIEWMODE *)a1 + 28),
         L"AppBar",
         &spszJSONPayload._pszStringData);
  if ( v6 >= 0 )
    v6 = CUploadQueueManager::_EnqueueRegularXLSEvent(
           *((CUploadQueueManager **)*a1 + 56),
           a1[1],
           spszJSONPayload._pszStringData,
           Default);
  v7 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
  {
    Template_qzzz(v5, &ConnectedSearch_LogAppBarClickEventProcessingComplete, v6, a1[1], a1[5], a1[10]);
    v7 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  }
  if ( (v7 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppBarClickBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
