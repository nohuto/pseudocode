/*
 * XREFs of _lambda_02a2a7689e50bd55096354443ee4f765_::operator() @ 0x18020BA14
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_02a2a7689e50bd55096354443ee4f765___::Run @ 0x180214070 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_02a2a7689e50bd55096354443ee4f765___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     Template_qzqzzq @ 0x180216E30 (Template_qzqzzq.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180222DAC (-SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180228AF4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_02a2a7689e50bd55096354443ee4f765_::operator()(__int64 a1)
{
  IViewportData *v2; // r9
  VIEWMODE v3; // r8d
  unsigned __int64 v4; // rdx
  const _EVENT_DESCRIPTOR *v5; // rdx
  unsigned __int64 v6; // rcx
  signed int v7; // r8d
  char v8; // al
  const wchar_t *v9; // [rsp+28h] [rbp-40h]
  const wchar_t *v10; // [rsp+30h] [rbp-38h]
  unsigned int v11; // [rsp+38h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppResizeEventBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v2 = *(IViewportData **)(a1 + 48);
  v3 = *(_DWORD *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v7 = CJsonSerializer::SerializeModeChangeEvent(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 456LL),
         v4,
         v3,
         v2,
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
    Template_qzqzzq(v6, v5, v7, *(const wchar_t **)(a1 + 8), *(_DWORD *)(a1 + 56), v9, v10, v11);
    v8 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  }
  if ( (v8 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppResizeEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
