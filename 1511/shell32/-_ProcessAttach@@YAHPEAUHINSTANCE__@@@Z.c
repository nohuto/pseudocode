/*
 * XREFs of ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x1800BACFC
 * Callers:
 *     DllMain @ 0x18026B7B8 (DllMain.c)
 * Callees:
 *     McGenEventRegister @ 0x1800BAE84 (McGenEventRegister.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _ProcessAttach(HINSTANCE a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  _RTL_CRITICAL_SECTION *v2; // rbx
  UINT ACP; // eax
  __int64 v4; // rdx

  g_hinst = a1;
  qword_18070C798 = a1;
  dword_18070C7A0 = 124;
  *(_QWORD *)Global_WindowsStorage_Untyped_FileClassSRWLock() = 0LL;
  if ( !g_pUrlCapabilityCache )
  {
    v1 = (_RTL_CRITICAL_SECTION *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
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
  ACP = GetACP();
  g_srwFDNotifySourceLock.Ptr = 0LL;
  g_hEventInitCplModule = 0LL;
  g_uCodePage = ACP;
  McGenEventRegister(
    &Microsoft_Windows_Shell_Core_Provider,
    v4,
    &Microsoft_Windows_Shell_Core_Provider_Context,
    &Microsoft_Windows_Shell_CoreHandle);
  EtwEventSetInformation(
    Microsoft_Windows_Shell_CoreHandle,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  g_clsidInfoCache.Ptr = 0LL;
  dword_18070C468 = -1;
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
