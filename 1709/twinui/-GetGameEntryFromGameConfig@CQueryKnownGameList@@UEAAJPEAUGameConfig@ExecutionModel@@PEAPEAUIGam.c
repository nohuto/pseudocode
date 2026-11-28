/*
 * XREFs of ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1801D7120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 *     ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z @ 0x18015E2F0 (-GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x1801D6C2C (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x1801D6D00 (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 *     ?StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z @ 0x1801D857C (-StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x1801D8624 (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CQueryKnownGameList::GetGameEntryFromGameConfig(
        CQueryKnownGameList *this,
        ExecutionModel::GameConfig *gameConfig,
        KnownGameList::IGameEntry **ppIGameEntry)
{
  unsigned __int8 *v6; // rdi
  wchar_t *ExeName; // rax
  __int64 v8; // r12
  HRESULT TOCIndexByIdentifier; // eax
  unsigned int v10; // ebx
  unsigned __int8 *v12; // rbx
  HRESULT v13; // esi
  unsigned int v14; // edx
  HRESULT EnumerateEntriesInstance; // eax
  KnownGameList::IGameEntry *v16; // rcx
  KnownGameList::IEnumerateEntries *ptr; // rbx
  HRESULT v18; // eax
  int v19; // eax
  unsigned int v20; // r14d
  unsigned int v21; // ecx
  ExecutionModel::GameDescriptor *Descriptors; // rdx
  __int64 v23; // r8
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  const wchar_t *Descriptor; // r8
  unsigned int v27; // edx
  HRESULT v28; // eax
  KnownGameList::IGameEntry *v29; // rcx
  KnownGameList::IGameEntry *v30; // rcx
  unsigned int cntSecondaryKeys; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> pCurIGameEntry; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int cbEntries; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> clonedEntry; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IEnumerateEntries> pIEnumerateEntries; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int identifierLength; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int keyId; // [rsp+5Ch] [rbp-A4h] BYREF
  wchar_t *pwsStr2; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *pwsIdentifier; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *pwsKey; // [rsp+70h] [rbp-90h] BYREF
  std::unique_ptr<unsigned char [0]> allocdEntries; // [rsp+78h] [rbp-88h]
  __int64 v42; // [rsp+80h] [rbp-80h]
  unsigned __int8 stackEntries[4096]; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+10D8h] [rbp+FD8h]

  v42 = -2LL;
  v6 = 0LL;
  *ppIGameEntry = 0LL;
  ExeName = (wchar_t *)gameConfig->ExeName;
  pwsStr2 = ExeName;
  v8 = -1LL;
  do
    ++v8;
  while ( ExeName[v8] );
  TOCIndexByIdentifier = CQueryKnownGameList::GetTOCIndexByIdentifier(this, ExeName, &cntSecondaryKeys);
  v10 = TOCIndexByIdentifier;
  if ( TOCIndexByIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x176u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      TOCIndexByIdentifier);
    return v10;
  }
  v12 = stackEntries;
  allocdEntries._Myptr = 0LL;
  cbEntries = 4096;
  v13 = this->GetRawEntriesByTOCIdx(this, cntSecondaryKeys, stackEntries, &cbEntries);
  if ( v13 != -2147024774 && v13 )
  {
    if ( v13 >= 0 )
      goto LABEL_65;
    v14 = 383;
    goto LABEL_14;
  }
  if ( v13 == -2147024774 )
  {
    v12 = (unsigned __int8 *)operator new[](cbEntries, &std::nothrow);
    if ( !v12 )
    {
      v13 = -2147024882;
      v14 = 388;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v13);
      goto LABEL_65;
    }
    operator delete[](0LL);
    v6 = v12;
    allocdEntries._Myptr = v12;
    v13 = this->GetRawEntriesByTOCIdx(this, cntSecondaryKeys, v12, &cbEntries);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x188u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v13);
      goto LABEL_65;
    }
  }
  pIEnumerateEntries.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pIEnumerateEntries);
  EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                               (CEnumerateEntries **)&pIEnumerateEntries,
                               v12,
                               cbEntries);
  v13 = EnumerateEntriesInstance;
  if ( EnumerateEntriesInstance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x18Eu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      EnumerateEntriesInstance);
    goto LABEL_64;
  }
  v13 = 0;
  v16 = 0LL;
  pCurIGameEntry.ptr_ = 0LL;
  ptr = pIEnumerateEntries.ptr_;
  while ( 1 )
  {
    if ( v16 )
    {
      pCurIGameEntry.ptr_ = 0LL;
      v16->Release(v16);
    }
    v18 = ptr->GetNextEntry(ptr, &pCurIGameEntry.ptr_);
    if ( v18 )
    {
      if ( v18 == 1 )
        goto LABEL_61;
      goto LABEL_60;
    }
    pwsIdentifier = 0LL;
    v13 = pCurIGameEntry.ptr_->GetIdentifier(pCurIGameEntry.ptr_, &pwsIdentifier, &identifierLength);
    if ( v13 < 0 )
    {
      v27 = 409;
      goto LABEL_58;
    }
    v19 = KnownGameList::StrCmpInsensitive(pwsIdentifier, identifierLength, pwsStr2, v8);
    v13 = 0;
    if ( v19 > 0 )
      goto LABEL_61;
    if ( !v19 )
      break;
LABEL_49:
    v16 = pCurIGameEntry.ptr_;
  }
  v13 = pCurIGameEntry.ptr_->GetSecondaryKeyCount(pCurIGameEntry.ptr_, (unsigned __int16 *)&cntSecondaryKeys);
  if ( v13 < 0 )
  {
    v27 = 424;
LABEL_58:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v27,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v13);
    goto LABEL_62;
  }
  v20 = 0;
  if ( (_WORD)cntSecondaryKeys )
  {
    while ( 1 )
    {
      pwsKey = 0LL;
      v13 = pCurIGameEntry.ptr_->GetSecondaryKey(
              pCurIGameEntry.ptr_,
              v20,
              &keyId,
              &pwsKey,
              (unsigned int *)&clonedEntry);
      if ( v13 < 0 )
        break;
      v13 = 0;
      if ( keyId )
      {
        if ( keyId == 1 )
        {
          v24 = 0;
          if ( !gameConfig->DescriptorCount )
            goto LABEL_49;
          Descriptors = gameConfig->Descriptors;
          while ( 1 )
          {
            v23 = v24;
            if ( Descriptors[v24].Type == WorkingDirectory )
              break;
            if ( ++v24 >= gameConfig->DescriptorCount )
              goto LABEL_49;
          }
        }
        else
        {
          if ( keyId != 2 )
          {
            v13 = -2147418113;
            v27 = 475;
            goto LABEL_58;
          }
          v25 = 0;
          if ( !gameConfig->DescriptorCount )
            goto LABEL_49;
          Descriptors = gameConfig->Descriptors;
          while ( 1 )
          {
            v23 = v25;
            if ( Descriptors[v25].Type == ExeParentDirectory )
              break;
            if ( ++v25 >= gameConfig->DescriptorCount )
              goto LABEL_49;
          }
        }
      }
      else
      {
        v21 = 0;
        if ( !gameConfig->DescriptorCount )
          goto LABEL_49;
        Descriptors = gameConfig->Descriptors;
        while ( 1 )
        {
          v23 = v21;
          if ( Descriptors[v21].Type == Args )
            break;
          if ( ++v21 >= gameConfig->DescriptorCount )
            goto LABEL_49;
        }
      }
      Descriptor = Descriptors[v23].Descriptor;
      if ( !Descriptor || !KnownGameList::StrStrInsensitive(pwsKey, (unsigned int)clonedEntry.ptr_, Descriptor) )
        goto LABEL_49;
      if ( ++v20 >= (unsigned __int16)cntSecondaryKeys )
        goto LABEL_52;
    }
    v27 = 436;
    goto LABEL_58;
  }
LABEL_52:
  clonedEntry.ptr_ = 0LL;
  pwsStr2 = (wchar_t *)pCurIGameEntry.ptr_;
  v28 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
          &clonedEntry.ptr_,
          (KnownGameList::IGameEntry **)&pwsStr2);
  v13 = v28;
  if ( v28 >= 0 )
  {
    *ppIGameEntry = clonedEntry.ptr_;
    v13 = 0;
LABEL_60:
    if ( *ppIGameEntry )
      goto LABEL_62;
LABEL_61:
    v13 = -2147023728;
    goto LABEL_62;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1F7u,
    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    v28);
  v29 = clonedEntry.ptr_;
  if ( clonedEntry.ptr_ )
  {
    clonedEntry.ptr_ = 0LL;
    v29->Release(v29);
  }
LABEL_62:
  v30 = pCurIGameEntry.ptr_;
  if ( pCurIGameEntry.ptr_ )
  {
    pCurIGameEntry.ptr_ = 0LL;
    v30->Release(v30);
  }
LABEL_64:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pIEnumerateEntries);
LABEL_65:
  operator delete[](v6);
  return (unsigned int)v13;
}
