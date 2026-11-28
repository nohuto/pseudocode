/*
 * XREFs of ?GetStorageProviderBannerHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180419500
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1801A0A84 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180419118 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderBannerHandlerFromPath(
        RTL_SRWLOCK **this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int HandlerFromPathHelper; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  RTL_SRWLOCK *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  HandlerFromPathHelper = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)this);
  v9 = HandlerFromPathHelper;
  if ( HandlerFromPathHelper < 0 )
  {
    v10 = 425LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)HandlerFromPathHelper);
    return v9;
  }
  v12 = this[3];
  *a4 = 0LL;
  HandlerFromPathHelper = CSyncRootManagerCache::GetHandlerFromPathHelper(v12, 1, a2, (__int64)a3, a4);
  v9 = HandlerFromPathHelper;
  if ( HandlerFromPathHelper < 0 )
  {
    v10 = 426LL;
    goto LABEL_3;
  }
  return 0LL;
}
