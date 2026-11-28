/*
 * XREFs of ?GetStorageProviderCustomStateHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18003F854 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18038900C (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderCustomStateHandlerFromPath(
        CSyncRootManager *this,
        wchar_t *a2,
        const struct _GUID *a3,
        void **a4)
{
  int HandlerFromPathHelper; // ebx
  __int64 v9; // rdx
  RTL_SRWLOCK *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  HandlerFromPathHelper = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)((char *)this - 40));
  if ( HandlerFromPathHelper < 0 )
  {
    v9 = 707LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)HandlerFromPathHelper);
    return (unsigned int)HandlerFromPathHelper;
  }
  v11 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
  *a4 = 0LL;
  HandlerFromPathHelper = CSyncRootManagerCache::GetHandlerFromPathHelper(v11, 2, a2, (__int64)a3, a4);
  if ( HandlerFromPathHelper < 0 )
  {
    v9 = 708LL;
    goto LABEL_3;
  }
  return 0LL;
}
