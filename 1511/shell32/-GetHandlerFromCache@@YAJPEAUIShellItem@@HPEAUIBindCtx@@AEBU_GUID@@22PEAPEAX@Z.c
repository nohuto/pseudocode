/*
 * XREFs of ?GetHandlerFromCache@@YAJPEAUIShellItem@@HPEAUIBindCtx@@AEBU_GUID@@22PEAPEAX@Z @ 0x18037E6F4
 * Callers:
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180220464 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 * Callees:
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     BindCtx_GetMode @ 0x1800DDA94 (BindCtx_GetMode.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SyncGetItemHandlerThreadProc@@YAKPEAX@Z @ 0x18037EF70 (-SyncGetItemHandlerThreadProc@@YAKPEAX@Z.c)
 */

__int64 __fastcall GetHandlerFromCache(
        struct IShellItem *a1,
        int a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        const struct _GUID *a5,
        const struct _GUID *a6,
        void **a7)
{
  unsigned int v11; // edi
  int v12; // ebx
  BOOL v13; // ebx
  BOOL v14; // eax
  unsigned int v15; // ecx
  struct IShellItem *pData; // [rsp+30h] [rbp-51h] BYREF
  int v18; // [rsp+38h] [rbp-49h]
  int v19; // [rsp+3Ch] [rbp-45h]
  const struct _GUID *v20; // [rsp+40h] [rbp-41h]
  int Mode; // [rsp+48h] [rbp-39h]
  const struct _GUID *v22; // [rsp+50h] [rbp-31h]
  const struct _GUID *v23; // [rsp+58h] [rbp-29h]
  void **v24; // [rsp+60h] [rbp-21h]
  unsigned int v25; // [rsp+68h] [rbp-19h]

  v11 = -2147467259;
  if ( !(unsigned int)BindCtx_ContainsObject((__int64)a3, (__int64)L"AvoidHandlerCache") )
  {
    v12 = BindCtx_ContainsObject((__int64)a3, (__int64)L"CheckHandlerCacheOnly") != 0;
    if ( (unsigned int)BindCtx_ContainsObject((__int64)a3, (__int64)L"CreateHandlerWithoutUpdatingCache") )
      v12 |= 2u;
    pData = a1;
    v18 = a2;
    v19 = v12;
    v20 = a4;
    Mode = BindCtx_GetMode((__int64)a3, 0x20u);
    v23 = a6;
    v24 = a7;
    v22 = a5;
    v25 = -2147467259;
    if ( a2
      || (AcquireSRWLockShared(&g_srwItemHandlerCacheLock),
          v13 = g_pItemHandlerCache == 0LL,
          ReleaseSRWLockShared(&g_srwItemHandlerCacheLock),
          !v13) )
    {
      SyncGetItemHandlerThreadProc(&pData);
      return v25;
    }
    else
    {
      v14 = SHCreateThread(
              (LPTHREAD_START_ROUTINE)CAutoPlayVerb::DragLeave,
              &pData,
              0x208u,
              SyncGetItemHandlerThreadProc);
      v15 = v25;
      if ( !v14 )
        return (unsigned int)-2147467259;
      return v15;
    }
  }
  return v11;
}
