/*
 * XREFs of _lambda_f889586f9a12edda17b62b623353f96f_::operator() @ 0x18020DB40
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f889586f9a12edda17b62b623353f96f___::Run @ 0x1802143F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f889586f9a12edda17b62b623353f96f___--Run.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1802152F0 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     Template_qzqzz @ 0x180216D08 (Template_qzqzz.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180227C8C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

char __fastcall lambda_f889586f9a12edda17b62b623353f96f_::operator()(__int64 a1)
{
  unsigned int v2; // eax
  const wchar_t *v3; // rdi
  const wchar_t *pszTracingData; // r9
  const wchar_t *pszHttpResponseOrTargetId; // r8
  const wchar_t *v6; // rdx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateErrorEventBGEnter);
  LOBYTE(v2) = CConnectedSearchShellService::_CanLogErrorForImpression(
                 *(CConnectedSearchShellService **)a1,
                 *(const wchar_t **)(a1 + 8));
  if ( (_BYTE)v2 )
  {
    v3 = pszStatus;
    pszTracingData = pszStatus;
    if ( *(_QWORD *)(a1 + 112) )
      pszTracingData = *(const wchar_t **)(a1 + 112);
    pszHttpResponseOrTargetId = pszStatus;
    v6 = pszStatus;
    if ( *(_QWORD *)(a1 + 80) )
      pszHttpResponseOrTargetId = *(const wchar_t **)(a1 + 80);
    if ( *(_QWORD *)(a1 + 8) )
      v6 = *(const wchar_t **)(a1 + 8);
    v2 = CUploadQueueManager::EnqueueErrorEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 448LL),
           v6,
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 144),
           *(const wchar_t **)(a1 + 48),
           pszHttpResponseOrTargetId,
           pszTracingData,
           TemplateLoad,
           0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
        v3 = *(const wchar_t **)(a1 + 80);
      LOBYTE(v2) = Template_qzqzz(
                     *(unsigned int *)(a1 + 144),
                     &ConnectedSearch_LogTemplateErrorEventProcessingComplete,
                     v2,
                     *(const wchar_t **)(a1 + 8),
                     *(_DWORD *)(a1 + 144),
                     *(const wchar_t **)(a1 + 48),
                     v3);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    LOBYTE(v2) = TemplateEventDescriptor(
                   Microsoft_Windows_Immersive_ShellHandle,
                   &ConnectedSearch_LogTemplateErrorEventBGExit);
  return v2;
}
