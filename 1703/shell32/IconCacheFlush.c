/*
 * XREFs of IconCacheFlush @ 0x1800C3378
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x180034308 (-IconCacheReady@@YAHXZ.c)
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x18003570C (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     RefreshOverlayImages @ 0x18009A0D0 (RefreshOverlayImages.c)
 */

void __fastcall IconCacheFlush(__int64 a1)
{
  int v1; // ebx
  _RTL_CRITICAL_SECTION *v2; // rax
  CIconCache *v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax

  v1 = 0;
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v2);
  if ( (unsigned int)IconCacheReady() )
    v1 = CIconCache::AgeAndPrune(v3);
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
  LeaveCriticalSection(v4);
  if ( v1 )
  {
    RefreshOverlayImages();
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  }
}
