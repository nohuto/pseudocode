/*
 * XREFs of ?GetStorageProviderExtendedPropertiesHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389D40
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18003F854 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389168 (-GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderExtendedPropertiesHandler(
        CSyncRootManager *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int HandlerHelper; // ebx
  __int64 v9; // rdx
  RTL_SRWLOCK *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  HandlerHelper = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)((char *)this - 40));
  if ( HandlerHelper < 0 )
  {
    v9 = 734LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)HandlerHelper);
    return (unsigned int)HandlerHelper;
  }
  v11 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
  *a4 = 0LL;
  HandlerHelper = CSyncRootManagerCache::GetHandlerHelper(v11, 4, a2, (__int64)a3, a4);
  if ( HandlerHelper < 0 )
  {
    v9 = 735LL;
    goto LABEL_3;
  }
  return 0LL;
}
