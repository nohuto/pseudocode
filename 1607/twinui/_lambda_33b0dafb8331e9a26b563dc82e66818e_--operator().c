/*
 * XREFs of _lambda_33b0dafb8331e9a26b563dc82e66818e_::operator() @ 0x18030AFF4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_33b0dafb8331e9a26b563dc82e66818e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313720 (-Run@-$CTaskWrapper@V_lambda_33b0dafb8331e9a26b563dc82e66818e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1803148D8 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     Template_qzqzz @ 0x1803162EC (Template_qzqzz.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180326E38 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

char __fastcall lambda_33b0dafb8331e9a26b563dc82e66818e_::operator()(__int64 a1)
{
  unsigned int v2; // eax
  const WCHAR *v3; // rdi
  const WCHAR *v4; // r9
  const WCHAR *v5; // r8
  const WCHAR *v6; // rdx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateErrorEventBGEnter);
  LOBYTE(v2) = CConnectedSearchShellService::_CanLogErrorForImpression(
                 *(CConnectedSearchShellService **)a1,
                 *(const unsigned __int16 **)(a1 + 8));
  if ( (_BYTE)v2 )
  {
    v3 = &pszDefault;
    v4 = &pszDefault;
    if ( *(_QWORD *)(a1 + 112) )
      v4 = *(const WCHAR **)(a1 + 112);
    v5 = &pszDefault;
    v6 = &pszDefault;
    if ( *(_QWORD *)(a1 + 80) )
      v5 = *(const WCHAR **)(a1 + 80);
    if ( *(_QWORD *)(a1 + 8) )
      v6 = *(const WCHAR **)(a1 + 8);
    v2 = CUploadQueueManager::EnqueueErrorEvent(
           *(_QWORD *)(*(_QWORD *)a1 + 448LL),
           v6,
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 144),
           *(_QWORD *)(a1 + 48),
           v5,
           v4,
           4,
           0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
        v3 = *(const WCHAR **)(a1 + 80);
      LOBYTE(v2) = Template_qzqzz(
                     *(unsigned int *)(a1 + 144),
                     &ConnectedSearch_LogTemplateErrorEventProcessingComplete,
                     v2,
                     *(_QWORD *)(a1 + 8),
                     *(_DWORD *)(a1 + 144),
                     *(_QWORD *)(a1 + 48),
                     v3);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    LOBYTE(v2) = TemplateEventDescriptor(
                   Microsoft_Windows_Immersive_ShellHandle,
                   &ConnectedSearch_LogTemplateErrorEventBGExit);
  return v2;
}
