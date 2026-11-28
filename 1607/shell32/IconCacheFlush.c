/*
 * XREFs of IconCacheFlush @ 0x18008FD38
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     RefreshOverlayImages @ 0x1800299FC (RefreshOverlayImages.c)
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800C0888 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800C3D24 (-IconCacheReady@@YAHXZ.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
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
