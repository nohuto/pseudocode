/*
 * XREFs of ?_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z @ 0x1800585E8
 * Callers:
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180058170 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ @ 0x180058B3C (--1-$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ.c)
 *     ?AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z @ 0x180058B78 (-AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F81F8 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 */

void __fastcall CAppResolverNotifyWnd::_HandleTimer(CAppResolverNotifyWnd *this, __int64 a2)
{
  __int64 v4; // rdx
  struct CAppResolverCacheManager *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  if ( (int)AcquireExistingAppResolverCache(&v5) >= 0 )
  {
    if ( a2 == 1 )
    {
      v4 = *((unsigned int *)this + 5);
    }
    else
    {
      if ( a2 != 2 )
        goto LABEL_5;
      v4 = *((unsigned int *)this + 4);
    }
    CAppResolverCacheManager::RefreshCache(*((_QWORD *)this + 1), v4);
  }
LABEL_5:
  ATL::CComPtr<CAppResolverCacheManager>::~CComPtr<CAppResolverCacheManager>(&v5);
}
