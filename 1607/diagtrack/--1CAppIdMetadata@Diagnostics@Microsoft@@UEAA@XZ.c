/*
 * XREFs of ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B2668
 * Callers:
 *     ??_ECAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B27D0 (--_ECAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$list@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18007DBCC (--1-$list@PEAVISettingReceiver@Diagnostics@Microsoft@@V-$allocator@PEAVISettingReceiver@Diagnost.c)
 *     ??1?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@XZ @ 0x1800B2230 (--1-$_Hash@V-$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compare.c)
 *     ??1CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B2584 (--1CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::~CAppIdMetadata(Microsoft::Diagnostics::CAppIdMetadata *this)
{
  char **v2; // rax
  char *v3; // rcx
  char *v4; // rbx
  char *v5; // rcx
  char **v6; // rax
  char *v7; // rcx
  char *v8; // rbx

  *(_QWORD *)this = &Microsoft::Diagnostics::CAppIdMetadata::`vftable';
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CAppIdMetadata *)((char *)this + 432));
  v2 = (char **)*((_QWORD *)this + 52);
  v3 = *v2;
  *v2 = (char *)v2;
  *(_QWORD *)(*((_QWORD *)this + 52) + 8LL) = *((_QWORD *)this + 52);
  *((_QWORD *)this + 53) = 0LL;
  if ( v3 != *((char **)this + 52) )
  {
    do
    {
      v4 = *(char **)v3;
      std::_Deallocate(v3, 1uLL, 0x20uLL);
      v3 = v4;
    }
    while ( v4 != *((char **)this + 52) );
  }
  std::_Deallocate(*((char **)this + 52), 1uLL, 0x20uLL);
  std::list<Microsoft::Diagnostics::ISettingReceiver *>::~list<Microsoft::Diagnostics::ISettingReceiver *>((char **)this + 50);
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::~_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>((__int64)this + 336);
  v5 = (char *)*((_QWORD *)this + 37);
  if ( v5 )
  {
    std::_Deallocate(v5, (__int64)(*((_QWORD *)this + 39) - (_QWORD)v5) >> 3, 8uLL);
    *((_QWORD *)this + 37) = 0LL;
    *((_QWORD *)this + 38) = 0LL;
    *((_QWORD *)this + 39) = 0LL;
  }
  v6 = (char **)*((_QWORD *)this + 35);
  v7 = *v6;
  *v6 = (char *)v6;
  *(_QWORD *)(*((_QWORD *)this + 35) + 8LL) = *((_QWORD *)this + 35);
  *((_QWORD *)this + 36) = 0LL;
  if ( v7 != *((char **)this + 35) )
  {
    do
    {
      v8 = *(char **)v7;
      std::_Deallocate(v7, 1uLL, 0x28uLL);
      v7 = v8;
    }
    while ( v8 != *((char **)this + 35) );
  }
  std::_Deallocate(*((char **)this + 35), 1uLL, 0x28uLL);
  Microsoft::Diagnostics::CAppIdCache::~CAppIdCache((Microsoft::Diagnostics::CAppIdMetadata *)((char *)this + 192));
  Microsoft::Diagnostics::CProcessStateEventBasedMetadata::~CProcessStateEventBasedMetadata(this);
}
