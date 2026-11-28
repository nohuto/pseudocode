/*
 * XREFs of ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803871CC
 * Callers:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x18037FAFC (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x180291818 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1802918B0 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall _GetLanguageResourcePool(const _GUID *ppv, void **riid)
{
  int Interface; // ebx
  const _GUID *fCanCache; // [rsp+40h] [rbp+8h] BYREF
  ILanguageResourcePool *plrp; // [rsp+48h] [rbp+10h] BYREF
  IStructuredQueryHelper *psqh; // [rsp+50h] [rbp+18h] BYREF

  fCanCache = ppv;
  *riid = 0LL;
  Interface = CachedSTAObject_QueryInterface(
                0xFFFFFFFF,
                (int *)&fCanCache,
                &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                riid);
  if ( Interface == 1 )
  {
    Interface = CoCreateInstance(
                  &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                  0LL,
                  1u,
                  &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
                  (LPVOID *)&psqh);
    if ( Interface >= 0 )
    {
      Interface = psqh->GetLanguageResourcePool(psqh, &GUID_7b732139_70db_4196_a7ae_5406ed4457c5, (void **)&plrp);
      if ( Interface >= 0 )
      {
        if ( (_DWORD)fCanCache )
          CachedSTAObject_SetObject(0xFFFFFFFF, plrp);
        Interface = plrp->QueryInterface(plrp, &GUID_7b732139_70db_4196_a7ae_5406ed4457c5, riid);
        plrp->Release(plrp);
      }
      psqh->Release(psqh);
    }
  }
  return (unsigned int)Interface;
}
