/*
 * XREFs of ??1?$list@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180083B88
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$24 @ 0x180096486 (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$24.c)
 * Callees:
 *     ??1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078240 (--1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>::~list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>(
        void **a1,
        __int64 a2)
{
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx

  v3 = *(_QWORD **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::~AppIdCacheEntry(
        (Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)(v3 + 3),
        a2);
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}
