/*
 * XREFs of ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005F180
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005E2D0 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18005F4F0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumerateEntries::GetNextEntry(CEnumerateEntries *this, KnownGameList::IGameEntry **ppIGameEntry)
{
  _DWORD *v4; // rbx
  HRESULT v5; // esi
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  unsigned int remainingEntriesData; // ecx
  unsigned __int8 *pCurEntryData; // rax
  HRESULT v10; // eax
  HRESULT v11; // r15d
  __int64 v12; // rdx
  unsigned int (__fastcall *v13)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  void *(__fastcall *v14)(CGameEntry *, unsigned int); // rax
  __int64 v15; // rdx
  HRESULT (__fastcall *v16)(CGameEntry *, unsigned int *); // rax
  __int64 v17; // rax
  unsigned int v18; // ecx
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int entryLen; // [rsp+78h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> v22; // [rsp+80h] [rbp+18h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v23; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0LL;
  if ( !ppIGameEntry )
  {
    v5 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x583u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    goto LABEL_28;
  }
  *ppIGameEntry = 0LL;
  if ( !this->_remainingEntriesData )
  {
    v5 = 1;
    goto LABEL_28;
  }
  v4 = 0LL;
  v22.ptr_ = 0LL;
  v6 = operator new(0x50uLL, &std::nothrow);
  v7 = v6;
  v23.buffer_ = v6;
  if ( !v6 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v23);
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v22);
    v5 = -2147024882;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x58Cu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v5);
    goto LABEL_28;
  }
  *(_QWORD *)v6 = Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  v6[3] = 1;
  *(_QWORD *)v6 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v7 = CGameEntry::`vftable';
  *((_QWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 4) = 0LL;
  *((_QWORD *)v7 + 5) = 0LL;
  v7[12] = 0;
  *((_WORD *)v7 + 26) = 0;
  *((_QWORD *)v7 + 7) = 0LL;
  *((_QWORD *)v7 + 8) = 0LL;
  *((_QWORD *)v7 + 9) = 0LL;
  v22.ptr_ = (OneCoreDataHelpers::TileDataLayerProvider *)v7;
  v23.buffer_ = 0LL;
  remainingEntriesData = this->_remainingEntriesData;
  pCurEntryData = this->_pCurEntryData;
  *((_QWORD *)v7 + 2) = pCurEntryData;
  *((_QWORD *)v7 + 3) = pCurEntryData;
  v7[8] = remainingEntriesData;
  v10 = CGameEntry::CompleteInitialization((CGameEntry *)v7);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x439u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v10);
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v23);
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v22);
    v5 = v11;
    goto LABEL_11;
  }
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 8LL))(v7);
  v4 = v7;
  v22.ptr_ = 0LL;
  v13 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))(*(_QWORD *)v7 + 16LL);
  if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v7 + 3) )
    {
      v14 = *(void *(__fastcall **)(CGameEntry *, unsigned int))(*(_QWORD *)v7 + 88LL);
      if ( v14 == CGameEntry::`vector deleting destructor' )
      {
        *(_QWORD *)v7 = CGameEntry::`vftable';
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
        ((void (__fastcall *)(Microsoft::WRL::Details::ModuleBase *, __int64))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount)(
          Microsoft::WRL::Details::ModuleBase::module_,
          v15);
    }
  }
  else
  {
    ((void (__fastcall *)(_DWORD *, __int64))v13)(v7, v12);
  }
  v16 = *(HRESULT (__fastcall **)(CGameEntry *, unsigned int *))(*(_QWORD *)v7 + 80LL);
  if ( v16 == CGameEntry::GetLength )
  {
    v17 = (unsigned int)v7[9];
    entryLen = v7[9];
    v5 = 0;
  }
  else
  {
    v5 = v16((CGameEntry *)v7, &entryLen);
    v17 = entryLen;
  }
  if ( v5 >= 0 )
  {
    v18 = this->_remainingEntriesData;
    if ( (unsigned int)v17 <= v18 )
    {
      this->_remainingEntriesData = v18 - v17;
      this->_pCurEntryData += v17;
      v4 = 0LL;
      *ppIGameEntry = (KnownGameList::IGameEntry *)v7;
      v5 = 0;
    }
    else
    {
      v5 = -2147024883;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x590u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024883);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x58Eu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v5);
  }
LABEL_28:
  if ( v4 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}
