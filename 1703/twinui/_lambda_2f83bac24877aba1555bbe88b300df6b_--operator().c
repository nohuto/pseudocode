/*
 * XREFs of _lambda_2f83bac24877aba1555bbe88b300df6b_::operator() @ 0x18020BDBC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f83bac24877aba1555bbe88b300df6b___::Run @ 0x180214170 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2f83bac24877aba1555bbe88b300df6b___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1802152F0 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     Template_qzqzz @ 0x180216D08 (Template_qzqzz.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x180227350 (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180227C8C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_2f83bac24877aba1555bbe88b300df6b_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  const wchar_t *v3; // rdi
  const wchar_t *pszTracingData; // r9
  wchar_t *pszHttpResponseOrTargetId; // r8
  const wchar_t *v6; // rdx
  unsigned int v7; // r8d
  wchar_t *pszStringData; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHttpResponse; // [rsp+50h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogParsingErrorEventBGEnter);
  memset(&spszHttpResponse, 0, sizeof(spszHttpResponse));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
  v2 = *(IStream **)(a1 + 80);
  spszHttpResponse._cchStringData = -1LL;
  spszHttpResponse._cchStringDataCapacity = -1LL;
  if ( LoggerHelpers::ResponseStreamToString(v2, &spszHttpResponse._pszStringData) >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const wchar_t **)(a1 + 8)) )
  {
    v3 = pszStatus;
    pszTracingData = pszStatus;
    if ( *(_QWORD *)(a1 + 88) )
      pszTracingData = *(const wchar_t **)(a1 + 88);
    pszHttpResponseOrTargetId = (wchar_t *)pszStatus;
    v6 = pszStatus;
    if ( spszHttpResponse._pszStringData )
      pszHttpResponseOrTargetId = spszHttpResponse._pszStringData;
    if ( *(_QWORD *)(a1 + 8) )
      v6 = *(const wchar_t **)(a1 + 8);
    v7 = CUploadQueueManager::EnqueueErrorEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 448LL),
           v6,
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 120),
           *(const wchar_t **)(a1 + 48),
           pszHttpResponseOrTargetId,
           pszTracingData,
           Parsing,
           *(Windows::Data::Json::IJsonArray **)(a1 + 128));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    {
      pszStringData = (wchar_t *)pszStatus;
      if ( spszHttpResponse._pszStringData )
        pszStringData = spszHttpResponse._pszStringData;
      if ( *(_QWORD *)(a1 + 8) )
        v3 = *(const wchar_t **)(a1 + 8);
      Template_qzqzz(
        *(_QWORD *)(a1 + 48),
        &ConnectedSearch_LogParsingErrorEventProcessingComplete,
        v7,
        v3,
        *(_DWORD *)(a1 + 120),
        *(const wchar_t **)(a1 + 48),
        pszStringData);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogParsingErrorEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
}
