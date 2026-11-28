/*
 * XREFs of ??1CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180083AC8
 * Callers:
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083594 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$1 @ 0x1800964AE (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$1.c)
 * Callees:
 *     ??1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078240 (--1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdCache::~CAppIdCache(Microsoft::Diagnostics::CAppIdCache *this)
{
  _QWORD **v1; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  void *v6; // rcx
  _QWORD *v7; // rsi
  _QWORD *v8; // rbx

  v1 = (_QWORD **)*((_QWORD *)this + 8);
  v3 = *v1;
  *v1 = v1;
  *(_QWORD *)(*((_QWORD *)this + 8) + 8LL) = *((_QWORD *)this + 8);
  *((_QWORD *)this + 9) = 0LL;
  if ( v3 != *((_QWORD **)this + 8) )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *((_QWORD **)this + 8) );
  }
  operator delete(*((void **)this + 8));
  v6 = (void *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    operator delete(v6);
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
  v7 = **(_QWORD ***)this;
  **(_QWORD **)this = *(_QWORD *)this;
  *(_QWORD *)(*(_QWORD *)this + 8LL) = *(_QWORD *)this;
  *((_QWORD *)this + 1) = 0LL;
  if ( v7 != *(_QWORD **)this )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::~AppIdCacheEntry(
        (Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)(v7 + 3),
        v5);
      operator delete(v7);
      v7 = v8;
    }
    while ( v8 != *(_QWORD **)this );
  }
  operator delete(*(void **)this);
}
