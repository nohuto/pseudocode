/*
 * XREFs of ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1800A7DA8
 * Callers:
 *     GetThreadIconCache @ 0x18003740C (GetThreadIconCache.c)
 *     CRecycleBinManager_CreateInstance @ 0x1800542C0 (CRecycleBinManager_CreateInstance.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18008E63C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7CB4 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     FreeThreadIconCache @ 0x1800A7D90 (FreeThreadIconCache.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E657C (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1804807D8 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x1800A7E14 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 */

__int64 __fastcall CachedSTAObject_SetObject(DWORD a1, struct IUnknown *a2)
{
  int CachedSTAObject; // edi
  volatile signed __int32 *v4; // rbx
  void *lpMem; // [rsp+40h] [rbp+18h] BYREF

  CachedSTAObject = 1;
  if ( a1 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(a1, 0LL, (struct CCachedSTAObject **)&lpMem);
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v4 = (volatile signed __int32 *)lpMem;
      IUnknown_Set((IUnknown **)lpMem + 4, a2);
      if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
        CZeroInitNew::operator delete(lpMem);
    }
  }
  return (unsigned int)CachedSTAObject;
}
