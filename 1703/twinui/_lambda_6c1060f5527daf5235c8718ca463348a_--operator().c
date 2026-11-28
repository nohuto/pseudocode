/*
 * XREFs of _lambda_6c1060f5527daf5235c8718ca463348a_::operator() @ 0x18020C7CC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c1060f5527daf5235c8718ca463348a___::Run @ 0x180214290 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6c1060f5527daf5235c8718ca463348a___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     Template_qzqqzzq @ 0x180216B28 (Template_qzqqzzq.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180223728 (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180228AF4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_6c1060f5527daf5235c8718ca463348a_::operator()(__int64 a1)
{
  IViewportData *pViewportData; // rdx
  unsigned __int64 v3; // r9
  UI_SCROLL_DIRECTION v4; // r8d
  const _EVENT_DESCRIPTOR *v5; // rdx
  unsigned __int64 v6; // rcx
  signed int v7; // r8d
  char v8; // al
  wchar_t **ppszJsonPayload; // [rsp+30h] [rbp-48h]
  const wchar_t *v10; // [rsp+38h] [rbp-40h]
  unsigned int v11; // [rsp+40h] [rbp-38h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+50h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogScrollEventBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  pViewportData = *(IViewportData **)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_DWORD *)(a1 + 48);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v7 = CJsonSerializer::SerializeSwipeEvent(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 456LL),
         *(UI_INPUT_METHOD *)(a1 + 52),
         v4,
         v3,
         *(VIEWMODE *)(a1 + 64),
         pViewportData,
         &spszJSONPayload._pszStringData);
  if ( v7 >= 0 )
    v7 = CUploadQueueManager::_EnqueueRegularXLSEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 448LL),
           *(const wchar_t **)(a1 + 8),
           spszJSONPayload._pszStringData,
           Default);
  v8 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
  {
    Template_qzqqzzq(
      v6,
      v5,
      v7,
      *(const wchar_t **)(a1 + 8),
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 52),
      (const wchar_t *)ppszJsonPayload,
      v10,
      v11);
    v8 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  }
  if ( (v8 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogScrollEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
