/*
 * XREFs of ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1802778A4
 * Callers:
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180277904 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180352260 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x180277C60 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x18027C7A0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 */

__int64 __fastcall CachedSTAObject_SetObject(unsigned int tlsThreadRef, IUnknown *punk)
{
  int CachedSTAObject; // edi
  CCachedSTAObject *v4; // rbx
  CCachedSTAObject *pgoc; // [rsp+40h] [rbp+18h] BYREF

  CachedSTAObject = 1;
  if ( tlsThreadRef != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(tlsThreadRef, 0LL, &pgoc);
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v4 = pgoc;
      IUnknown_Set(&pgoc->_punkCached, punk);
      CCachedSTAObject::Release((CFileSysBindData *)v4);
    }
  }
  return (unsigned int)CachedSTAObject;
}
