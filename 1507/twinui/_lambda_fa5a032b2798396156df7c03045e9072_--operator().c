/*
 * XREFs of _lambda_fa5a032b2798396156df7c03045e9072_::operator() @ 0x18020BA54
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_fa5a032b2798396156df7c03045e9072_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180212300 (-Run@-$CTaskWrapper@V_lambda_fa5a032b2798396156df7c03045e9072_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_qzz @ 0x180214D18 (Template_qzz.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x1802232D8 (-SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180226474 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_fa5a032b2798396156df7c03045e9072_::operator()(_QWORD *a1)
{
  const unsigned __int16 *v2; // r8
  unsigned __int64 v3; // rdx
  unsigned int v4; // eax
  unsigned __int16 *v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateRequestEventBGEnter);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  v2 = (const unsigned __int16 *)a1[6];
  v3 = a1[5];
  v6 = -1LL;
  v7 = -1LL;
  if ( (int)CJsonSerializer::SerializeTemplateRequestInfo(*(CJsonSerializer **)(*a1 + 456LL), v3, v2, &v5) >= 0 )
  {
    v4 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 448LL), a1[1], v5, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
      Template_qzz(a1[6], &ConnectedSearch_LogTemplateRequestEventProcessingComplete, v4, a1[1], a1[6]);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateRequestEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
}
