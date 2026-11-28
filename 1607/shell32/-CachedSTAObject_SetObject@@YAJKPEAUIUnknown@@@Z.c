/*
 * XREFs of ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18004259C
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800407A8 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     FreeThreadIconCache @ 0x1800424A0 (FreeThreadIconCache.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800424C0 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CRecycleBinManager_CreateInstance @ 0x1800ADF90 (CRecycleBinManager_CreateInstance.c)
 *     GetThreadIconCache @ 0x1800C2EAC (GetThreadIconCache.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18029E604 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1804FDBEC (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18004260C (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
