/*
 * XREFs of _lambda_5a7e0571a16ef37caa198b4377ef053d_::operator() @ 0x18020C558
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a7e0571a16ef37caa198b4377ef053d___::Run @ 0x180214270 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5a7e0571a16ef37caa198b4377ef053d___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1802152F0 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     Template_qzqzz @ 0x180216D08 (Template_qzqzz.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x180227350 (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180227C8C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_5a7e0571a16ef37caa198b4377ef053d_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  int v3; // eax
  wchar_t *pszStringData; // rdi
  const wchar_t *pszTracingData; // r9
  wchar_t *pszHttpResponseOrTargetId; // r8
  const wchar_t *v7; // rdx
  unsigned int v8; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHttpResponse; // [rsp+50h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogHttpErrorEventBGEnter);
  memset(&spszHttpResponse, 0, sizeof(spszHttpResponse));
  if ( *(_QWORD *)(a1 + 80) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
    v2 = *(IStream **)(a1 + 80);
    spszHttpResponse._cchStringData = -1LL;
    spszHttpResponse._cchStringDataCapacity = -1LL;
    v3 = LoggerHelpers::ResponseStreamToString(v2, &spszHttpResponse._pszStringData);
  }
  else
  {
    v3 = 0;
  }
  if ( v3 >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const wchar_t **)(a1 + 8)) )
  {
    pszStringData = (wchar_t *)pszStatus;
    pszTracingData = pszStatus;
    if ( *(_QWORD *)(a1 + 88) )
      pszTracingData = *(const wchar_t **)(a1 + 88);
    pszHttpResponseOrTargetId = (wchar_t *)pszStatus;
    v7 = pszStatus;
    if ( spszHttpResponse._pszStringData )
      pszHttpResponseOrTargetId = spszHttpResponse._pszStringData;
    if ( *(_QWORD *)(a1 + 8) )
      v7 = *(const wchar_t **)(a1 + 8);
    v8 = CUploadQueueManager::EnqueueErrorEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 448LL),
           v7,
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 120),
           *(const wchar_t **)(a1 + 48),
           pszHttpResponseOrTargetId,
           pszTracingData,
           Http,
           0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    {
      if ( spszHttpResponse._pszStringData )
        pszStringData = spszHttpResponse._pszStringData;
      Template_qzqzz(
        *(unsigned int *)(a1 + 120),
        &ConnectedSearch_LogHttpErrorEventProcessingComplete,
        v8,
        *(const wchar_t **)(a1 + 8),
        *(_DWORD *)(a1 + 120),
        *(const wchar_t **)(a1 + 48),
        pszStringData);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogHttpErrorEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
}
