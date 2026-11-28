/*
 * XREFs of IconCacheFlush @ 0x1800DCAD0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     RefreshOverlayImages @ 0x1800704EC (RefreshOverlayImages.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800B62A4 (-IconCacheReady@@YAHXZ.c)
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800EEDEC (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 */

void __fastcall IconCacheFlush(__int64 a1, __int64 a2)
{
  int v2; // ebx
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rdx
  CIconCache *v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // rax

  v2 = 0;
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2);
  EnterCriticalSection(v3);
  if ( (unsigned int)IconCacheReady() )
    v2 = CIconCache::AgeAndPrune(v5);
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v5, v4);
  LeaveCriticalSection(v6);
  if ( v2 )
  {
    RefreshOverlayImages();
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  }
}
