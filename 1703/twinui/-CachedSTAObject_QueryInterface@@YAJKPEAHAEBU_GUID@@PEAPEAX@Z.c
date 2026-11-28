/*
 * XREFs of ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x180291818
 * Callers:
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180291910 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803871CC (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x180291C70 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x180296730 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 */

__int64 __fastcall CachedSTAObject_QueryInterface(
        unsigned int tlsThreadRef,
        int *pfCanCache,
        const _GUID *riid,
        void **ppv)
{
  unsigned int v6; // ebx
  int CachedSTAObject; // eax
  CFileSysBindData *v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, const _GUID *, void **); // rcx
  CCachedSTAObject *pgoc; // [rsp+38h] [rbp+10h] BYREF

  *ppv = 0LL;
  if ( pfCanCache )
    *pfCanCache = 0;
  v6 = 1;
  if ( tlsThreadRef != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(tlsThreadRef, pfCanCache, &pgoc);
    v6 = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v8 = (CFileSysBindData *)pgoc;
      if ( !CachedSTAObject )
      {
        *ppv = 0LL;
        v9 = *(__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))v8->_clsidJunction.Data4;
        if ( v9 )
          v6 = (**v9)(v9, riid, ppv);
        else
          v6 = 1;
      }
      CCachedSTAObject::Release(v8);
    }
  }
  return v6;
}
