/*
 * XREFs of _lambda_692f8b66749d46832e71c274674bb50b_::operator() @ 0x18020C6BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_692f8b66749d46832e71c274674bb50b___::Run @ 0x180214280 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_692f8b66749d46832e71c274674bb50b___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     Template_qzt @ 0x180216F10 (Template_qzt.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z @ 0x1802224A8 (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180228AF4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_692f8b66749d46832e71c274674bb50b_::operator()(__int64 a1)
{
  int v2; // ebx
  int v3; // esi
  VIEWMODE v4; // r9d
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  signed int v7; // r8d
  char v8; // al
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDetailsViewVisibilityBGEnter);
  v2 = *(_DWORD *)(a1 + 48);
  v3 = 0;
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v4 = *(_DWORD *)(a1 + 52);
  v5 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v7 = CJsonSerializer::SerializeDetailsViewVisibilityChange(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 456LL),
         v5,
         v2 == 1,
         v4,
         *(_QWORD *)(a1 + 56),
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
    LOBYTE(v3) = *(_DWORD *)(a1 + 48) == 1;
    Template_qzt(
      v6,
      &ConnectedSearch_LogDetailViewVisibilityEventProcessingComplete,
      v7,
      *(const wchar_t **)(a1 + 8),
      v3);
    v8 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  }
  if ( (v8 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDetailsViewVisibilityBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
