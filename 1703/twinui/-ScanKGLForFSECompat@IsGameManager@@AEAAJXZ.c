/*
 * XREFs of ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1801F2C48
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18004B0E0 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1801F331C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x1801F4600 (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::ScanKGLForFSECompat(IsGameManager *this)
{
  HRESULT v2; // ebx
  unsigned int v3; // r14d
  unsigned int v4; // edx
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  unsigned __int8 *v8; // rdi
  unsigned __int8 *v9; // rbx
  int v10; // eax
  int v11; // esi
  int EnumerateEntriesInstance; // eax
  ITaskService *ptr; // rdi
  HRESULT v14; // r9d
  unsigned int v15; // edx
  unsigned int v16; // edx
  HRESULT v17; // r9d
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> spIGameEntry; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IEnumerateEntries> spIEnumerateEntries; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> keyId; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  std::unique_ptr<unsigned char [0]> allocdEntries; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int8 *v22; // [rsp+58h] [rbp-B0h]
  __int64 v23; // [rsp+60h] [rbp-A8h]
  _BYTE v24[28]; // [rsp+68h] [rbp-A0h] OVERLAPPED BYREF
  KnownGameList::CookedKGLHeaderCommon header; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int8 stackEntries[1024]; // [rsp+A0h] [rbp-68h] BYREF
  void *retaddr; // [rsp+4E0h] [rbp+3D8h]

  v23 = -2LL;
  v2 = this->_spKnownGameList.ptr_->GetContentRevision(
         this->_spKnownGameList.ptr_,
         (unsigned int *)((char *)&allocdEntries._Myptr + 4));
  v3 = 0;
  if ( v2 < 0 )
  {
    v4 = 487;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v4,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v2);
    return (unsigned int)v2;
  }
  v2 = this->_spKnownGameList.ptr_->GetCommonHeader(
         this->_spKnownGameList.ptr_,
         (KnownGameList::CookedKGLHeaderCommon *)&header.contentRevision);
  if ( v2 < 0 )
  {
    v4 = 489;
    goto LABEL_3;
  }
  v6 = *(_DWORD *)stackEntries / *(_DWORD *)&stackEntries[4];
  v7 = 0;
  if ( !(*(_DWORD *)stackEntries / *(_DWORD *)&stackEntries[4]) )
    return 0LL;
  while ( 2 )
  {
    keyId.ptr_ = 0LL;
    spIEnumerateEntries.ptr_ = 0LL;
    v8 = &stackEntries[8];
    HIDWORD(spIGameEntry.ptr_) = 1024;
    v9 = 0LL;
    v22 = 0LL;
    v10 = this->_spKnownGameList.ptr_->GetRawEntriesByTOCIdx(
            this->_spKnownGameList.ptr_,
            v7,
            &stackEntries[8],
            (unsigned int *)((char *)&spIGameEntry.ptr_ + 4));
    v11 = v10;
    if ( v10 && v10 != -2147024774 )
    {
      if ( v10 >= 0 )
      {
LABEL_38:
        operator delete[](v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIEnumerateEntries);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&keyId);
        return (unsigned int)v11;
      }
      v14 = v10;
      v15 = 506;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v14);
      goto LABEL_38;
    }
    if ( v10 != -2147024774 )
      goto LABEL_12;
    v8 = (unsigned __int8 *)operator new[](HIDWORD(spIGameEntry.ptr_), &std::nothrow);
    if ( !v8 )
    {
      v11 = -2147024882;
      v14 = -2147024882;
      v15 = 511;
      goto LABEL_32;
    }
    operator delete[](0LL);
    v9 = v8;
    v22 = v8;
    EnumerateEntriesInstance = this->_spKnownGameList.ptr_->GetRawEntriesByTOCIdx(
                                 this->_spKnownGameList.ptr_,
                                 v7,
                                 v8,
                                 (unsigned int *)((char *)&spIGameEntry.ptr_ + 4));
    v11 = EnumerateEntriesInstance;
    if ( EnumerateEntriesInstance < 0 )
    {
      v16 = 514;
      goto LABEL_36;
    }
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&keyId);
    EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                                 (KnownGameList::IEnumerateEntries **)&keyId,
                                 v8,
                                 HIDWORD(spIGameEntry.ptr_));
    v11 = EnumerateEntriesInstance;
    if ( EnumerateEntriesInstance < 0 )
    {
      v16 = 517;
LABEL_36:
      v17 = EnumerateEntriesInstance;
LABEL_37:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v17);
      goto LABEL_38;
    }
    ptr = keyId.ptr_;
LABEL_15:
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIEnumerateEntries);
      if ( ptr->GetTypeInfoCount(ptr, (unsigned int *)&spIEnumerateEntries) )
        break;
      EnumerateEntriesInstance = ((__int64 (__fastcall *)(KnownGameList::IEnumerateEntries *, Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> *))spIEnumerateEntries.ptr_->__vftable[1].Release)(
                                   spIEnumerateEntries.ptr_,
                                   &spIGameEntry);
      v11 = EnumerateEntriesInstance;
      if ( EnumerateEntriesInstance < 0 )
      {
        v16 = 523;
        goto LABEL_36;
      }
      if ( LOWORD(spIGameEntry.ptr_) )
      {
        while ( 1 )
        {
          v11 = ((__int64 (__fastcall *)(KnownGameList::IEnumerateEntries *, _QWORD, std::unique_ptr<unsigned char [0]> *, _BYTE *))spIEnumerateEntries.ptr_->__vftable[2].QueryInterface)(
                  spIEnumerateEntries.ptr_,
                  v3,
                  &allocdEntries,
                  &v24[16]);
          if ( v11 < 0 )
            break;
          if ( LOWORD(allocdEntries._Myptr) == 256 && *(_DWORD *)&v24[24] == 1
            || LOWORD(allocdEntries._Myptr) == 259 && *(_DWORD *)&v24[24] == 1 )
          {
            *(_GUID *)v24 = ExecutionModel::GameId::Invalid;
            v3 = 0;
            IsGameManager::UpdateGameConfigStoreFromKGL(
              this,
              (KnownGameList::IGameEntry *)spIEnumerateEntries.ptr_,
              (_GUID *)v24,
              0,
              1,
              0LL);
            goto LABEL_15;
          }
          if ( ++v3 >= LOWORD(spIGameEntry.ptr_) )
            goto LABEL_14;
        }
        v17 = v11;
        v16 = 530;
        goto LABEL_37;
      }
LABEL_14:
      v3 = 0;
    }
    operator delete[](v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIEnumerateEntries);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&keyId);
    if ( ++v7 < v6 )
      continue;
    return 0LL;
  }
}
