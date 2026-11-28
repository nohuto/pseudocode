/*
 * XREFs of ??1CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180105450
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$1 @ 0x18008E9FE (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$1.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180010D38 (-_Freenode@-$_List_buy@U-$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdCache::~CAppIdCache(Microsoft::Diagnostics::CAppIdCache *this)
{
  char **v1; // rax
  char *v3; // rcx
  char *v4; // rbx
  char *v5; // rcx
  _QWORD **v6; // rax
  _QWORD *v7; // rdx
  _QWORD *v8; // rbx

  v1 = (char **)*((_QWORD *)this + 8);
  v3 = *v1;
  *v1 = (char *)v1;
  *(_QWORD *)(*((_QWORD *)this + 8) + 8LL) = *((_QWORD *)this + 8);
  *((_QWORD *)this + 9) = 0LL;
  if ( v3 != *((char **)this + 8) )
  {
    do
    {
      v4 = *(char **)v3;
      std::_Deallocate(v3, 1uLL, 0x18uLL);
      v3 = v4;
    }
    while ( v4 != *((char **)this + 8) );
  }
  std::_Deallocate(*((char **)this + 8), 1uLL, 0x18uLL);
  v5 = (char *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    std::_Deallocate(v5, (__int64)(*((_QWORD *)this + 5) - (_QWORD)v5) >> 3, 8uLL);
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  v6 = (_QWORD **)*((_QWORD *)this + 1);
  v7 = *v6;
  *v6 = v6;
  *(_QWORD *)(*((_QWORD *)this + 1) + 8LL) = *((_QWORD *)this + 1);
  *((_QWORD *)this + 2) = 0LL;
  if ( v7 != *((_QWORD **)this + 1) )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>::_Freenode(
        (__int64)v5,
        (__int64)v7);
      v7 = v8;
    }
    while ( v8 != *((_QWORD **)this + 1) );
  }
  std::_Deallocate(*((char **)this + 1), 1uLL, 0xA0uLL);
}
