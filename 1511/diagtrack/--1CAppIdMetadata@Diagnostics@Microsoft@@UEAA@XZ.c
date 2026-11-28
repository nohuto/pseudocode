/*
 * XREFs of ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083594
 * Callers:
 *     ??_ECAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180083560 (--_ECAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077E58 (--1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180083AC8 (--1CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA@XZ @ 0x180083BF0 (--1-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA@XZ.c)
 *     ??_G?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x18008633C (--_G-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800864FC (-_Freenode@-$_List_buy@U-$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V-$.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::~CAppIdMetadata(Microsoft::Diagnostics::CAppIdMetadata *this)
{
  void *v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  _QWORD **v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  void *v9; // rcx
  void **v10; // rax
  void **v11; // rsi
  void **v12; // rbx
  void *v13; // rcx
  _QWORD **v14; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // rbx

  *(_QWORD *)this = &Microsoft::Diagnostics::CAppIdMetadata::`vftable';
  std::wstring::_Tidy((void **)this + 64, 1, 0LL);
  std::wstring::_Tidy((void **)this + 60, 1, 0LL);
  std::wstring::_Tidy((void **)this + 56, 1, 0LL);
  v2 = (void *)*((_QWORD *)this + 50);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
    *((_QWORD *)this + 52) = 0LL;
  }
  v3 = (_QWORD **)*((_QWORD *)this + 48);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*((_QWORD *)this + 48) + 8LL) = *((_QWORD *)this + 48);
  *((_QWORD *)this + 49) = 0LL;
  if ( v4 != *((_QWORD **)this + 48) )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::`scalar deleting destructor'(v4 + 2);
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 != *((_QWORD **)this + 48) );
  }
  operator delete(*((void **)this + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  *((_QWORD *)this + 39) = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)this + 312);
  v6 = (_QWORD **)*((_QWORD *)this + 36);
  v7 = *v6;
  *v6 = v6;
  *(_QWORD *)(*((_QWORD *)this + 36) + 8LL) = *((_QWORD *)this + 36);
  *((_QWORD *)this + 37) = 0LL;
  if ( v7 != *((_QWORD **)this + 36) )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      operator delete(v7);
      v7 = v8;
    }
    while ( v8 != *((_QWORD **)this + 36) );
  }
  operator delete(*((void **)this + 36));
  std::list<ProcessKey>::~list<ProcessKey>((char *)this + 272);
  v9 = (void *)*((_QWORD *)this + 28);
  if ( v9 )
  {
    operator delete(v9);
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 30) = 0LL;
  }
  v10 = (void **)*((_QWORD *)this + 26);
  v11 = (void **)*v10;
  *v10 = v10;
  *(_QWORD *)(*((_QWORD *)this + 26) + 8LL) = *((_QWORD *)this + 26);
  *((_QWORD *)this + 27) = 0LL;
  if ( v11 != *((void ***)this + 26) )
  {
    do
    {
      v12 = (void **)*v11;
      Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::~ProcessInfo(v11 + 3);
      operator delete(v11);
      v11 = v12;
    }
    while ( v12 != *((void ***)this + 26) );
  }
  operator delete(*((void **)this + 26));
  v13 = (void *)*((_QWORD *)this + 20);
  if ( v13 )
  {
    operator delete(v13);
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  v14 = (_QWORD **)*((_QWORD *)this + 18);
  v15 = *v14;
  *v14 = v14;
  *(_QWORD *)(*((_QWORD *)this + 18) + 8LL) = *((_QWORD *)this + 18);
  *((_QWORD *)this + 19) = 0LL;
  if ( v15 != *((_QWORD **)this + 18) )
  {
    do
    {
      v16 = (_QWORD *)*v15;
      std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>::_Freenode();
      v15 = v16;
    }
    while ( v16 != *((_QWORD **)this + 18) );
  }
  operator delete(*((void **)this + 18));
  Microsoft::Diagnostics::CAppIdCache::~CAppIdCache((Microsoft::Diagnostics::CAppIdMetadata *)((char *)this + 64));
  Microsoft::Diagnostics::CEventBasedMetadata::~CEventBasedMetadata(this);
}
