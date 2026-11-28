/*
 * XREFs of ??_GCDarwinAd@@QEAAPEAXI@Z @ 0x180011880
 * Callers:
 *     ?s_DarwinAdsDestroyCallback@@YAHPEAX0@Z @ 0x180011860 (-s_DarwinAdsDestroyCallback@@YAHPEAX0@Z.c)
 *     SHRegisterDarwinLink @ 0x1800D4060 (SHRegisterDarwinLink.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 */

CDarwinAd *__fastcall CDarwinAd::`scalar deleting destructor'(CDarwinAd *this)
{
  CoTaskMemFree(*(LPVOID *)this);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 1, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  CZeroInitNew::operator delete(this);
  return this;
}
