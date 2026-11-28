/*
 * XREFs of IconCacheFlush @ 0x18008CE84
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180055D28 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     RefreshOverlayImages @ 0x180093CF4 (RefreshOverlayImages.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800965C8 (-IconCacheReady@@YAHXZ.c)
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800984EC (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 */

void IconCacheFlush()
{
  int v0; // ebx
  _RTL_CRITICAL_SECTION *v1; // rax
  CIconCache *v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax

  v0 = 0;
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v1);
  if ( (unsigned int)IconCacheReady() )
    v0 = CIconCache::AgeAndPrune(v2);
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v3);
  if ( v0 )
  {
    RefreshOverlayImages();
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  }
}
