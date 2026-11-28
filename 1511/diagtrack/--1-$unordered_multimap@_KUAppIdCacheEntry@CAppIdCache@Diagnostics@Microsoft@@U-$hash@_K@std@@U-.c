/*
 * XREFs of ??1?$unordered_multimap@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@U?$hash@_K@std@@U?$equal_to@_K@6@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800DD31C
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$21 @ 0x1800964A2 (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$21.c)
 * Callees:
 *     ??1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078240 (--1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unordered_multimap<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>::~unordered_multimap<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>(
        void **a1,
        __int64 a2)
{
  void *v3; // rcx
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx

  v3 = a1[2];
  if ( v3 )
  {
    operator delete(v3);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  v4 = *(_QWORD **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v4 != *a1 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::~AppIdCacheEntry(
        (Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)(v4 + 3),
        a2);
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 != *a1 );
  }
  operator delete(*a1);
}
