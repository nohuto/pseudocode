/*
 * XREFs of _lambda_4b02a7fee63eb168409c88395febfffc_::operator() @ 0x18030B31C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_4b02a7fee63eb168409c88395febfffc_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313750 (-Run@-$CTaskWrapper@V_lambda_4b02a7fee63eb168409c88395febfffc_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_qzz @ 0x1803165B4 (Template_qzz.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x180323770 (-SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180327D04 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_4b02a7fee63eb168409c88395febfffc_::operator()(_QWORD *a1)
{
  const unsigned __int16 *v2; // r8
  unsigned __int64 v3; // rdx
  unsigned int v4; // eax
  const WCHAR *v5; // rcx
  unsigned __int16 *v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateFallbackEventBGEnter);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v2 = (const unsigned __int16 *)a1[6];
  v3 = a1[5];
  v7 = -1LL;
  v8 = -1LL;
  if ( (int)CJsonSerializer::SerializeTemplateFallback(*(CJsonSerializer **)(*a1 + 456LL), v3, v2, &v6) >= 0 )
  {
    v4 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 448LL), a1[1], v6, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
    {
      v5 = &pszDefault;
      if ( a1[6] )
        v5 = (const WCHAR *)a1[6];
      Template_qzz(v5, &ConnectedSearch_LogTemplateFallbackEventProcessingComplete, v4, a1[1], v5);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateFallbackEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
}
