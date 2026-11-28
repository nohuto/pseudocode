/*
 * XREFs of ?MarkDiagTrackActive@@YA_NXZ @ 0x180002C5C
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180002880 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800BA5B0 (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800BA92C (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

char MarkDiagTrackActive(void)
{
  HANDLE EventW; // rbx
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  EventW = CreateEventW(0LL, 1, 0, L"Global\\DiagTrackActiveEvent");
  if ( !EventW || GetLastError() == 183 )
  {
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v2, &unk_18012969D, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0;
  }
  else
  {
    Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach(&g_diagTrackActiveEvent, EventW);
    return 1;
  }
}
