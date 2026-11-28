/*
 * XREFs of ?GetStorageProviderCustomStateHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180388280
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18001AA04 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1800508B8 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderCustomStateHandlerFromPath(
        struct CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int HandlerFromPathHelper; // ebx
  __int64 v9; // rdx
  RTL_SRWLOCK *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  HandlerFromPathHelper = CSyncRootManager::_EnsureSyncRootManagerCache(this);
  if ( HandlerFromPathHelper < 0 )
  {
    v9 = 553LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)HandlerFromPathHelper);
    return (unsigned int)HandlerFromPathHelper;
  }
  v11 = (RTL_SRWLOCK *)this[3];
  *a4 = 0LL;
  HandlerFromPathHelper = CSyncRootManagerCache::GetHandlerFromPathHelper(v11, 2, a2, (__int64)a3, a4);
  if ( HandlerFromPathHelper < 0 )
  {
    v9 = 554LL;
    goto LABEL_3;
  }
  return 0LL;
}
