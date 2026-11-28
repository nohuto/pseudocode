/*
 * XREFs of ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180045AE0
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180043DB0 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x1800448F0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumerateEntries::GetNextEntry(CEnumerateEntries *this, KnownGameList::IGameEntry **ppIGameEntry)
{
  unsigned int *v4; // rbx
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  unsigned int remainingEntriesData; // ecx
  unsigned __int8 *pCurEntryData; // rax
  HRESULT v9; // eax
  HRESULT v10; // r15d
  __int64 (__fastcall *v11)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry> *); // rax
  CGameEntry *(__fastcall *v12)(CGameEntry *, char); // rax
  __int64 (__fastcall *v13)(CGameEntry *, unsigned int *); // rax
  __int64 v14; // rax
  HRESULT v15; // esi
  unsigned int v16; // ecx
  KnownGameList::IGameEntry *v17; // rax
  Microsoft::WRL::ComPtr<CGITCookieObject> v19; // [rsp+28h] [rbp-50h] BYREF
  __int64 v20; // [rsp+30h] [rbp-48h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int entryLen; // [rsp+88h] [rbp+10h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v23; // [rsp+98h] [rbp+20h] BYREF

  v20 = -2LL;
  v4 = 0LL;
  if ( !ppIGameEntry )
  {
    v15 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5C4u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    goto LABEL_19;
  }
  *ppIGameEntry = 0LL;
  if ( !this->_remainingEntriesData )
  {
    v15 = 1;
    goto LABEL_19;
  }
  v5 = operator new(0x50uLL, &std::nothrow);
  v6 = v5;
  v23.buffer_ = v5;
  if ( !v5 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v23);
    v15 = -2147024882;
LABEL_26:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5CDu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v15);
    goto LABEL_19;
  }
  *(_QWORD *)v5 = Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  v5[3] = 1;
  *(_QWORD *)v5 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IGameEntry>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v6 = CGameEntry::`vftable';
  *((_QWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  *((_QWORD *)v6 + 5) = 0LL;
  v6[12] = 0;
  *((_WORD *)v6 + 26) = 0;
  *((_QWORD *)v6 + 7) = 0LL;
  *((_QWORD *)v6 + 8) = 0LL;
  *((_QWORD *)v6 + 9) = 0LL;
  v19.ptr_ = (CGITCookieObject *)v6;
  v23.buffer_ = 0LL;
  remainingEntriesData = this->_remainingEntriesData;
  pCurEntryData = this->_pCurEntryData;
  *((_QWORD *)v6 + 2) = pCurEntryData;
  *((_QWORD *)v6 + 3) = pCurEntryData;
  v6[8] = remainingEntriesData;
  v9 = CGameEntry::CompleteInitialization((CGameEntry *)v6);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x47Au,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v9);
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v19);
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v23);
    v15 = v10;
    goto LABEL_26;
  }
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
  v4 = v6;
  v19.ptr_ = 0LL;
  v11 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry> *))(*(_QWORD *)v6 + 16LL);
  if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
  {
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
    {
      v12 = *(CGameEntry *(__fastcall **)(CGameEntry *, char))(*(_QWORD *)v6 + 88LL);
      if ( v12 == CGameEntry::`vector deleting destructor' )
      {
        *(_QWORD *)v6 = CGameEntry::`vftable';
        operator delete[](*((void **)v6 + 9));
        operator delete[](*((void **)v6 + 8));
        operator delete[](*((void **)v6 + 7));
        v6[3] = -1073741823;
        operator delete(v6);
      }
      else
      {
        v12((CGameEntry *)v6, 1);
      }
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    }
    v4 = v6;
  }
  else
  {
    v11((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry> *)v6);
  }
  v13 = *(__int64 (__fastcall **)(CGameEntry *, unsigned int *))(*(_QWORD *)v4 + 80LL);
  if ( v13 == CGameEntry::GetLength )
  {
    v14 = v4[9];
    entryLen = v4[9];
    v15 = 0;
  }
  else
  {
    v15 = v13((CGameEntry *)v4, &entryLen);
    v14 = entryLen;
  }
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5CFu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v15);
  }
  else
  {
    v16 = this->_remainingEntriesData;
    if ( (unsigned int)v14 > v16 )
    {
      v15 = -2147024883;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x5D1u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024883);
    }
    else
    {
      this->_remainingEntriesData = v16 - v14;
      this->_pCurEntryData += v14;
      v17 = (KnownGameList::IGameEntry *)v4;
      v4 = 0LL;
      *ppIGameEntry = v17;
      v15 = 0;
    }
  }
LABEL_19:
  if ( v4 )
    (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v15;
}
