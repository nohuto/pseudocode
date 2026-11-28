/*
 * XREFs of ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x180071A20
 * Callers:
 *     DllMain @ 0x1802C9D90 (DllMain.c)
 * Callees:
 *     McGenEventRegister @ 0x180071B80 (McGenEventRegister.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _ProcessAttach(HINSTANCE a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  _RTL_CRITICAL_SECTION *v2; // rbx

  g_hinst = a1;
  hModule = a1;
  dword_1806BF528 = 124;
  if ( !g_pUrlCapabilityCache )
  {
    v1 = (_RTL_CRITICAL_SECTION *)operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v2 = v1;
    if ( v1 )
    {
      v1[1].DebugInfo = 0LL;
      InitializeCriticalSection(v1);
      g_pUrlCapabilityCache = v2;
    }
    else
    {
      g_pUrlCapabilityCache = 0LL;
    }
  }
  g_srwCachedShellState.Ptr = 0LL;
  g_srwExtCache.Ptr = 0LL;
  g_srwftdCache.Ptr = 0LL;
  InitializeCriticalSection(&g_csGlobalCachedObject);
  InitializeCriticalSection(&g_csHashTable);
  GetACP();
  g_hEventInitCplModule = 0LL;
  g_srwFDNotifySourceLock.Ptr = 0LL;
  McGenEventRegister();
  EtwEventSetInformation(
    Microsoft_Windows_Shell_CoreHandle,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  dword_1806BC780 = -1;
  g_clsidInfoCache = 0LL;
  g_tlsRecycleBin = TlsAlloc();
  g_tlsUndoManager = TlsAlloc();
  g_tlsMessageFilter = TlsAlloc();
  g_tlsDUIDeferUninitialization = TlsAlloc();
  g_tlsManageLibraryDialog = TlsAlloc();
  g_tlsThumbnailAdornerFactory = TlsAlloc();
  g_tlsNotificationDispatcher = TlsAlloc();
  g_tlsWBCache = TlsAlloc();
  g_tlsThumbnailCache = TlsAlloc();
  g_tlsUIThumbnailCache = TlsAlloc();
  return 1LL;
}
