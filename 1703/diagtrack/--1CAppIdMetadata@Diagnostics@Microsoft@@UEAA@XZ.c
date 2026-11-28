/*
 * XREFs of ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180105530
 * Callers:
 *     ??_ECAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801057C0 (--_ECAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180010D38 (-_Freenode@-$_List_buy@U-$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@XZ @ 0x18010513C (--1-$_Hash@V-$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compare.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::~CAppIdMetadata(Microsoft::Diagnostics::CAppIdMetadata *this)
{
  char **v2; // rax
  char *v3; // rcx
  char *v4; // rbx
  char **v5; // rax
  char *v6; // rcx
  char *v7; // rbx
  char *v8; // rcx
  char **v9; // rax
  char *v10; // rcx
  char *v11; // rbx
  char **v12; // rax
  char *v13; // rcx
  char *v14; // rbx
  char *v15; // rcx
  _QWORD **v16; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // rbx

  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)this + 56);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CAppIdMetadata *)((char *)this + 368));
  v2 = (char **)*((_QWORD *)this + 44);
  v3 = *v2;
  *v2 = (char *)v2;
  *(_QWORD *)(*((_QWORD *)this + 44) + 8LL) = *((_QWORD *)this + 44);
  *((_QWORD *)this + 45) = 0LL;
  if ( v3 != *((char **)this + 44) )
  {
    do
    {
      v4 = *(char **)v3;
      std::_Deallocate(v3, 1uLL, 0x20uLL);
      v3 = v4;
    }
    while ( v4 != *((char **)this + 44) );
  }
  std::_Deallocate(*((char **)this + 44), 1uLL, 0x20uLL);
  v5 = (char **)*((_QWORD *)this + 42);
  v6 = *v5;
  *v5 = (char *)v5;
  *(_QWORD *)(*((_QWORD *)this + 42) + 8LL) = *((_QWORD *)this + 42);
  *((_QWORD *)this + 43) = 0LL;
  if ( v6 != *((char **)this + 42) )
  {
    do
    {
      v7 = *(char **)v6;
      std::_Deallocate(v6, 1uLL, 0x18uLL);
      v6 = v7;
    }
    while ( v7 != *((char **)this + 42) );
  }
  std::_Deallocate(*((char **)this + 42), 1uLL, 0x18uLL);
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::~_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>((__int64)this + 272);
  v8 = (char *)*((_QWORD *)this + 29);
  if ( v8 )
  {
    std::_Deallocate(v8, (__int64)(*((_QWORD *)this + 31) - (_QWORD)v8) >> 3, 8uLL);
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 30) = 0LL;
    *((_QWORD *)this + 31) = 0LL;
  }
  v9 = (char **)*((_QWORD *)this + 27);
  v10 = *v9;
  *v9 = (char *)v9;
  *(_QWORD *)(*((_QWORD *)this + 27) + 8LL) = *((_QWORD *)this + 27);
  *((_QWORD *)this + 28) = 0LL;
  if ( v10 != *((char **)this + 27) )
  {
    do
    {
      v11 = *(char **)v10;
      std::_Deallocate(v10, 1uLL, 0x28uLL);
      v10 = v11;
    }
    while ( v11 != *((char **)this + 27) );
  }
  std::_Deallocate(*((char **)this + 27), 1uLL, 0x28uLL);
  v12 = (char **)*((_QWORD *)this + 24);
  v13 = *v12;
  *v12 = (char *)v12;
  *(_QWORD *)(*((_QWORD *)this + 24) + 8LL) = *((_QWORD *)this + 24);
  *((_QWORD *)this + 25) = 0LL;
  if ( v13 != *((char **)this + 24) )
  {
    do
    {
      v14 = *(char **)v13;
      std::_Deallocate(v13, 1uLL, 0x18uLL);
      v13 = v14;
    }
    while ( v14 != *((char **)this + 24) );
  }
  std::_Deallocate(*((char **)this + 24), 1uLL, 0x18uLL);
  v15 = (char *)*((_QWORD *)this + 19);
  if ( v15 )
  {
    std::_Deallocate(v15, (__int64)(*((_QWORD *)this + 21) - (_QWORD)v15) >> 3, 8uLL);
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
  }
  v16 = (_QWORD **)*((_QWORD *)this + 17);
  v17 = *v16;
  *v16 = v16;
  *(_QWORD *)(*((_QWORD *)this + 17) + 8LL) = *((_QWORD *)this + 17);
  *((_QWORD *)this + 18) = 0LL;
  if ( v17 != *((_QWORD **)this + 17) )
  {
    do
    {
      v18 = (_QWORD *)*v17;
      std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>::_Freenode(
        (__int64)v15,
        (__int64)v17);
      v17 = v18;
    }
    while ( v18 != *((_QWORD **)this + 17) );
  }
  std::_Deallocate(*((char **)this + 17), 1uLL, 0xA0uLL);
  Microsoft::Diagnostics::CProcessStateEventBasedMetadata::~CProcessStateEventBasedMetadata((void **)this);
}
