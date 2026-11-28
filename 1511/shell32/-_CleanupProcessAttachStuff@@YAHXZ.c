/*
 * XREFs of ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800BA6A0
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800BA498 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x18008BF70 (-Release@CUserAssist@@UEAAKXZ.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18008E060 (-Release@CUADBLog@@QEAAKXZ.c)
 *     McGenEventUnregister @ 0x1800BAEA4 (McGenEventUnregister.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     DestroyHashItemTableCallback @ 0x1800D13F4 (DestroyHashItemTableCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18021EE20 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x18027C8D4 (-Detach@CIconCache@@QEAAXXZ.c)
 */

__int64 _CleanupProcessAttachStuff(void)
{
  __int64 result; // rax
  volatile __int64 *v1; // rcx
  __int64 v2; // rsi
  __int64 v3; // rdx
  volatile __int64 *v4; // rdi
  CUADBLog *v5; // rcx
  CUserAssist *v6; // rbx
  CIconCache *v7; // rdi
  BOOL v8; // [rsp+20h] [rbp-38h] BYREF
  BOOL fPending; // [rsp+24h] [rbp-34h] BYREF
  BOOL v10; // [rsp+28h] [rbp-30h] BYREF
  BOOL v11; // [rsp+2Ch] [rbp-2Ch] BYREF
  BOOL v12; // [rsp+30h] [rbp-28h] BYREF
  BOOL v13; // [rsp+34h] [rbp-24h] BYREF
  BOOL v14; // [rsp+38h] [rbp-20h] BYREF

  if ( g_tlsUndoManager != -1 )
  {
    TlsFree(g_tlsUndoManager);
    g_tlsUndoManager = -1;
  }
  if ( g_tlsRecycleBin != -1 )
  {
    TlsFree(g_tlsRecycleBin);
    g_tlsRecycleBin = -1;
  }
  if ( g_tlsMessageFilter != -1 )
  {
    TlsFree(g_tlsMessageFilter);
    g_tlsMessageFilter = -1;
  }
  if ( g_tlsDUIDeferUninitialization != -1 )
  {
    TlsFree(g_tlsDUIDeferUninitialization);
    g_tlsDUIDeferUninitialization = -1;
  }
  if ( g_tlsManageLibraryDialog != -1 )
  {
    TlsFree(g_tlsManageLibraryDialog);
    g_tlsManageLibraryDialog = -1;
  }
  if ( g_tlsThumbnailAdornerFactory != -1 )
  {
    TlsFree(g_tlsThumbnailAdornerFactory);
    g_tlsThumbnailAdornerFactory = -1;
  }
  if ( g_tlsNotificationDispatcher != -1 )
  {
    TlsFree(g_tlsNotificationDispatcher);
    g_tlsNotificationDispatcher = -1;
  }
  if ( g_tlsWBCache != -1 )
  {
    TlsFree(g_tlsWBCache);
    g_tlsWBCache = -1;
  }
  if ( g_tlsThumbnailCache != -1 )
  {
    TlsFree(g_tlsThumbnailCache);
    g_tlsThumbnailCache = -1;
  }
  if ( g_tlsUIThumbnailCache != -1 )
  {
    TlsFree(g_tlsUIThumbnailCache);
    g_tlsUIThumbnailCache = -1;
  }
  if ( hdsa )
  {
    DSA_Destroy(hdsa);
    hdsa = 0LL;
  }
  if ( !g_bProcessShutdown )
  {
    v7 = g_pIconCache;
    if ( g_pIconCache )
    {
      CIconCache::Detach(g_pIconCache);
      CIconCache::Release(v7);
    }
    g_pIconCache = 0LL;
    g_fDirtyIcons = 1;
  }
  if ( g_hEventInitCplModule )
  {
    CloseHandle(g_hEventInitCplModule);
    g_hEventInitCplModule = 0LL;
  }
  if ( InitOnceBeginInitialize(&stru_18070C450, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  byte_18070C458 = 1;
  if ( !g_bProcessShutdown )
  {
    v1 = (volatile __int64 *)&g_uempDbLog;
    v2 = 9LL;
    v3 = 9LL;
    do
    {
      _InterlockedExchange64(v1++, -1LL);
      --v3;
    }
    while ( v3 );
    v4 = g_uempDbSvr;
    do
    {
      v5 = (CUADBLog *)_InterlockedExchange64(v4, -1LL);
      if ( v5 )
        CUADBLog::Release(v5);
      ++v4;
      --v2;
    }
    while ( v2 );
    v6 = (CUserAssist *)_InterlockedExchange64((volatile __int64 *)&g_uempUaSingleton, 0LL);
    if ( v6 )
      CUserAssist::Release(v6);
    if ( !g_bProcessShutdown )
      DestroyHashItemTableCallback(0LL);
  }
  DeleteCriticalSection(&g_csHashTable);
  if ( InitOnceBeginInitialize(&stru_18070C540, 1u, &v13, 0LL) )
    DeleteCriticalSection(&CEfsUtil::_csPromptUI);
  byte_18070C548 = 1;
  McGenEventUnregister(&Microsoft_Windows_Shell_CoreHandle);
  if ( InitOnceBeginInitialize(&stru_18070C3A8, 1u, &v11, 0LL) )
    DeleteCriticalSection(&g_csGetClipboard);
  byte_18070C3B0 = 1;
  if ( InitOnceBeginInitialize(&stru_18070C508, 1u, &v8, 0LL) )
    DeleteCriticalSection(&g_csCPLLoadedLock);
  byte_18070C510 = 1;
  if ( InitOnceBeginInitialize(&stru_18070C5C8, 1u, &v10, 0LL) )
    DeleteCriticalSection(&g_csAutoplayDeviceDataManager);
  byte_18070C5D0 = 1;
  if ( InitOnceBeginInitialize(&stru_18070C418, 1u, &v12, 0LL) )
    DeleteCriticalSection(&g_csAutoPlayForegroundControl);
  byte_18070C420 = 1;
  if ( InitOnceBeginInitialize(&stru_18070C3E0, 1u, &v14, 0LL) )
    DeleteCriticalSection(&g_csArePasteEffectsAvailable);
  byte_18070C3E8 = 1;
  if ( g_hActCtx != (HANDLE)-1LL )
  {
    ReleaseActCtx(g_hActCtx);
    g_hActCtx = (HANDLE)-1LL;
  }
  result = 1LL;
  if ( qword_18070C798 )
    qword_18070C798 = (HMODULE)-1LL;
  return result;
}
