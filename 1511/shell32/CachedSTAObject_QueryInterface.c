/*
 * XREFs of CachedSTAObject_QueryInterface @ 0x1800A8930
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18002403C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE9AC (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetUIThreadThumbnailCache @ 0x1800D9780 (GetUIThreadThumbnailCache.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18050811C (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x180517A18 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?QueryCachedObject@CCachedSTAObject@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180024CD4 (-QueryCachedObject@CCachedSTAObject@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x1800A8BB4 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CachedSTAObject_QueryInterface(unsigned int a1, int *a2, const struct _GUID *a3, void **a4)
{
  unsigned int CachedObject; // ebx
  int CachedSTAObject; // eax
  volatile signed __int32 *v8; // rdi
  void *lpMem; // [rsp+48h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
    *a2 = 0;
  CachedObject = 1;
  if ( a1 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(a1, a2, (struct CCachedSTAObject **)&lpMem);
    CachedObject = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v8 = (volatile signed __int32 *)lpMem;
      if ( !CachedSTAObject )
        CachedObject = CCachedSTAObject::QueryCachedObject((CCachedSTAObject *)lpMem, a3, a4);
      if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
        CZeroInitNew::operator delete(lpMem);
    }
  }
  return CachedObject;
}
