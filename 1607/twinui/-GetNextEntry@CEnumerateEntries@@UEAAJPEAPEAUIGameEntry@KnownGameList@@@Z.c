/*
 * XREFs of ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18011A910
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180119B50 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18011ACA0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180271748 (--1-$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumerateEntries::GetNextEntry(CEnumerateEntries *this, struct KnownGameList::IGameEntry **a2)
{
  _DWORD *v4; // rsi
  unsigned int v5; // edi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // ecx
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // r15d
  volatile int *v12; // rdx
  __int64 (__fastcall *v13)(__int64, volatile int *); // rax
  void *(__fastcall *v14)(CGameEntry *__hidden, unsigned int); // rax
  __int64 v15; // rdx
  __int64 (__fastcall *v16)(CGameEntry *__hidden, unsigned int *); // rax
  __int64 v17; // rax
  unsigned int v18; // ecx
  int v20[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v23; // [rsp+78h] [rbp+10h] BYREF
  _DWORD *v24; // [rsp+80h] [rbp+18h] BYREF
  _DWORD *v25; // [rsp+88h] [rbp+20h]

  v21 = -2LL;
  v4 = 0LL;
  v25 = 0LL;
  if ( !a2 )
  {
    v5 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A0,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    goto LABEL_28;
  }
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 6) )
  {
    v5 = 1;
    goto LABEL_28;
  }
  v4 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  *(_QWORD *)v20 = v6;
  if ( !v6 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(v20);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(&v24);
    v5 = -2147024882;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A9,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v5);
    goto LABEL_28;
  }
  *(_QWORD *)v6 = &Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  v6[3] = 1;
  *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v7 = &CGameEntry::`vftable';
  *((_QWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 4) = 0LL;
  *((_QWORD *)v7 + 5) = 0LL;
  v7[12] = 0;
  *((_WORD *)v7 + 26) = 0;
  *((_QWORD *)v7 + 7) = 0LL;
  *((_QWORD *)v7 + 8) = 0LL;
  *((_QWORD *)v7 + 9) = 0LL;
  v24 = v7;
  *(_QWORD *)v20 = 0LL;
  v8 = *((_DWORD *)this + 6);
  v9 = *((_QWORD *)this + 2);
  *((_QWORD *)v7 + 2) = v9;
  *((_QWORD *)v7 + 3) = v9;
  v7[8] = v8;
  v10 = CGameEntry::CompleteInitialization((CGameEntry *)v7);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x456,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(v20);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(&v24);
    v5 = v11;
    goto LABEL_11;
  }
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 8LL))(v7);
  v4 = v7;
  v25 = v7;
  v24 = 0LL;
  v13 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v7 + 16LL);
  if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v7 + 3), v12) )
    {
      v14 = *(void *(__fastcall **)(CGameEntry *__hidden, unsigned int))(*(_QWORD *)v7 + 88LL);
      if ( v14 == CGameEntry::`vector deleting destructor' )
      {
        *(_QWORD *)v7 = &CGameEntry::`vftable';
        operator delete[](*((void **)v7 + 9));
        operator delete[](*((void **)v7 + 8));
        operator delete[](*((void **)v7 + 7));
        v7[3] = -1073741823;
        operator delete(v7);
      }
      else
      {
        v14((CGameEntry *)v7, 1u);
      }
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                      + 16LL))(
          Microsoft::WRL::Details::ModuleBase::module_,
          v15);
    }
  }
  else
  {
    v13((__int64)v7, v12);
  }
  v16 = *(__int64 (__fastcall **)(CGameEntry *__hidden, unsigned int *))(*(_QWORD *)v7 + 80LL);
  if ( v16 == CGameEntry::GetLength )
  {
    v17 = (unsigned int)v7[9];
    v23 = v7[9];
    v5 = 0;
  }
  else
  {
    v5 = v16((CGameEntry *)v7, &v23);
    v17 = v23;
  }
  if ( (v5 & 0x80000000) == 0 )
  {
    v18 = *((_DWORD *)this + 6);
    if ( (unsigned int)v17 <= v18 )
    {
      *((_DWORD *)this + 6) = v18 - v17;
      *((_QWORD *)this + 2) += v17;
      v4 = 0LL;
      v25 = 0LL;
      *a2 = (struct KnownGameList::IGameEntry *)v7;
      v5 = 0;
    }
    else
    {
      v5 = -2147024883;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5AD,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000DLL);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5AB,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v5);
  }
LABEL_28:
  if ( v4 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
