/*
 * XREFs of ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18007EC68
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18000379C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18007EB7C (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     FreeThreadIconCache @ 0x18007EC50 (FreeThreadIconCache.c)
 *     GetThreadIconCache @ 0x18009A64C (GetThreadIconCache.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A64B8 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E7B6C (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x180482E10 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x1800A6674 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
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
