/*
 * XREFs of ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0ABC
 * Callers:
 *     ??_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B0F40 (--_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ??1?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@XZ @ 0x1800B05AC (--1-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compare@.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800B4BD8 (-_Freenode@-$_List_buy@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V-.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdMetadata::~AppIdMetadata(Microsoft::Diagnostics::AppIdMetadata *this)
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

  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)this + 60);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 400));
  v2 = (char **)*((_QWORD *)this + 48);
  v3 = *v2;
  *v2 = (char *)v2;
  *(_QWORD *)(*((_QWORD *)this + 48) + 8LL) = *((_QWORD *)this + 48);
  *((_QWORD *)this + 49) = 0LL;
  if ( v3 != *((char **)this + 48) )
  {
    do
    {
      v4 = *(char **)v3;
      std::_Deallocate(v3, 1uLL, 0x20uLL);
      v3 = v4;
    }
    while ( v4 != *((char **)this + 48) );
  }
  std::_Deallocate(*((char **)this + 48), 1uLL, 0x20uLL);
  v5 = (char **)*((_QWORD *)this + 46);
  v6 = *v5;
  *v5 = (char *)v5;
  *(_QWORD *)(*((_QWORD *)this + 46) + 8LL) = *((_QWORD *)this + 46);
  *((_QWORD *)this + 47) = 0LL;
  if ( v6 != *((char **)this + 46) )
  {
    do
    {
      v7 = *(char **)v6;
      std::_Deallocate(v6, 1uLL, 0x18uLL);
      v6 = v7;
    }
    while ( v7 != *((char **)this + 46) );
  }
  std::_Deallocate(*((char **)this + 46), 1uLL, 0x18uLL);
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::~_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>((__int64)this + 304);
  v8 = (char *)*((_QWORD *)this + 33);
  if ( v8 )
  {
    std::_Deallocate(v8, (__int64)(*((_QWORD *)this + 35) - (_QWORD)v8) >> 3, 8uLL);
    *((_QWORD *)this + 33) = 0LL;
    *((_QWORD *)this + 34) = 0LL;
    *((_QWORD *)this + 35) = 0LL;
  }
  v9 = (char **)*((_QWORD *)this + 31);
  v10 = *v9;
  *v9 = (char *)v9;
  *(_QWORD *)(*((_QWORD *)this + 31) + 8LL) = *((_QWORD *)this + 31);
  *((_QWORD *)this + 32) = 0LL;
  if ( v10 != *((char **)this + 31) )
  {
    do
    {
      v11 = *(char **)v10;
      std::_Deallocate(v10, 1uLL, 0x28uLL);
      v10 = v11;
    }
    while ( v11 != *((char **)this + 31) );
  }
  std::_Deallocate(*((char **)this + 31), 1uLL, 0x28uLL);
  v12 = (char **)*((_QWORD *)this + 28);
  v13 = *v12;
  *v12 = (char *)v12;
  *(_QWORD *)(*((_QWORD *)this + 28) + 8LL) = *((_QWORD *)this + 28);
  *((_QWORD *)this + 29) = 0LL;
  if ( v13 != *((char **)this + 28) )
  {
    do
    {
      v14 = *(char **)v13;
      std::_Deallocate(v13, 1uLL, 0x18uLL);
      v13 = v14;
    }
    while ( v14 != *((char **)this + 28) );
  }
  std::_Deallocate(*((char **)this + 28), 1uLL, 0x18uLL);
  v15 = (char *)*((_QWORD *)this + 23);
  if ( v15 )
  {
    std::_Deallocate(v15, (__int64)(*((_QWORD *)this + 25) - (_QWORD)v15) >> 3, 8uLL);
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
  }
  v16 = (_QWORD **)*((_QWORD *)this + 21);
  v17 = *v16;
  *v16 = v16;
  *(_QWORD *)(*((_QWORD *)this + 21) + 8LL) = *((_QWORD *)this + 21);
  *((_QWORD *)this + 22) = 0LL;
  if ( v17 != *((_QWORD **)this + 21) )
  {
    do
    {
      v18 = (_QWORD *)*v17;
      std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::_Freenode();
      v17 = v18;
    }
    while ( v18 != *((_QWORD **)this + 21) );
  }
  std::_Deallocate(*((char **)this + 21), 1uLL, 0xA0uLL);
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
}
