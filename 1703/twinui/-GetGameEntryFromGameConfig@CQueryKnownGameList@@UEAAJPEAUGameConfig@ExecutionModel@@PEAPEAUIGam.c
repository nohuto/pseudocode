/*
 * XREFs of ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1801F4A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180128210 (_alloca_probe.c)
 *     ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z @ 0x180186060 (-GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x1801F4530 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x1801F4600 (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 *     ?StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z @ 0x1801F5CE4 (-StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x1801F5D8C (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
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
  KnownGameList::IEnumerateEntries *ptr; // rbx
  HRESULT v17; // eax
  int v18; // eax
  unsigned int v19; // r14d
  int v20; // ecx
  ExecutionModel::GameDescriptor *Descriptors; // r8
  const wchar_t *Descriptor; // r8
  unsigned int v23; // edx
  HRESULT v24; // eax
  KnownGameList::IGameEntry *v25; // rax
  unsigned int cntSecondaryKeys; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int cbEntries; // [rsp+34h] [rbp-CCh] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> clonedEntry; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> pCurIGameEntry; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IEnumerateEntries> pIEnumerateEntries; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int identifierLength; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int keyId; // [rsp+54h] [rbp-ACh] BYREF
  HRESULT v33; // [rsp+58h] [rbp-A8h]
  wchar_t *pwsStr2; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *pwsIdentifier; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *pwsKey; // [rsp+70h] [rbp-90h] BYREF
  std::unique_ptr<unsigned char [0]> allocdEntries; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  unsigned __int8 stackEntries[4096]; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+10D8h] [rbp+FD8h]

  v38 = -2LL;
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
      0x166u,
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
      goto LABEL_60;
    v14 = 367;
    goto LABEL_14;
  }
  if ( v13 == -2147024774 )
  {
    v12 = (unsigned __int8 *)operator new[](cbEntries, &std::nothrow);
    if ( !v12 )
    {
      v13 = -2147024882;
      v14 = 372;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v13);
      goto LABEL_60;
    }
    operator delete[](0LL);
    v6 = v12;
    allocdEntries._Myptr = v12;
    v13 = this->GetRawEntriesByTOCIdx(this, cntSecondaryKeys, v12, &cbEntries);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x178u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v13);
      goto LABEL_60;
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
      0x17Eu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      EnumerateEntriesInstance);
    goto LABEL_59;
  }
  v13 = 0;
  pCurIGameEntry.ptr_ = 0LL;
  ptr = pIEnumerateEntries.ptr_;
  do
  {
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pCurIGameEntry);
    v17 = ptr->GetNextEntry(ptr, &pCurIGameEntry.ptr_);
    v33 = v17;
    if ( v17 )
      goto LABEL_55;
    pwsIdentifier = 0LL;
    v13 = pCurIGameEntry.ptr_->GetIdentifier(pCurIGameEntry.ptr_, &pwsIdentifier, &identifierLength);
    if ( v13 < 0 )
    {
      v23 = 393;
      goto LABEL_54;
    }
    v18 = KnownGameList::StrCmpInsensitive(pwsIdentifier, identifierLength, pwsStr2, v8);
    v13 = 0;
    if ( v18 > 0 )
      goto LABEL_57;
  }
  while ( v18 );
  v13 = pCurIGameEntry.ptr_->GetSecondaryKeyCount(pCurIGameEntry.ptr_, (unsigned __int16 *)&cntSecondaryKeys);
  if ( v13 < 0 )
  {
    v23 = 408;
LABEL_54:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v23,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v13);
    goto LABEL_58;
  }
  v19 = 0;
  if ( (_WORD)cntSecondaryKeys )
  {
    while ( 1 )
    {
      pwsKey = 0LL;
      v13 = pCurIGameEntry.ptr_->GetSecondaryKey(
              pCurIGameEntry.ptr_,
              v19,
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
          v20 = 0;
          if ( !gameConfig->DescriptorCount )
            goto LABEL_18;
          Descriptors = gameConfig->Descriptors;
          while ( Descriptors[v20].Type != WorkingDirectory )
          {
            if ( ++v20 >= gameConfig->DescriptorCount )
              goto LABEL_18;
          }
        }
        else
        {
          if ( keyId != 2 )
          {
            v13 = -2147418113;
            v23 = 459;
            goto LABEL_54;
          }
          v20 = 0;
          if ( !gameConfig->DescriptorCount )
            goto LABEL_18;
          Descriptors = gameConfig->Descriptors;
          while ( Descriptors[v20].Type != ExeParentDirectory )
          {
            if ( ++v20 >= gameConfig->DescriptorCount )
              goto LABEL_18;
          }
        }
      }
      else
      {
        v20 = 0;
        if ( !gameConfig->DescriptorCount )
          goto LABEL_18;
        Descriptors = gameConfig->Descriptors;
        while ( Descriptors[v20].Type )
        {
          if ( ++v20 >= gameConfig->DescriptorCount )
            goto LABEL_18;
        }
      }
      Descriptor = Descriptors[v20].Descriptor;
      if ( !Descriptor || !KnownGameList::StrStrInsensitive(pwsKey, (unsigned int)clonedEntry.ptr_, Descriptor) )
        goto LABEL_18;
      if ( ++v19 >= (unsigned __int16)cntSecondaryKeys )
        goto LABEL_49;
    }
    v23 = 420;
    goto LABEL_54;
  }
LABEL_49:
  clonedEntry.ptr_ = 0LL;
  pwsStr2 = (wchar_t *)pCurIGameEntry.ptr_;
  v24 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
          &clonedEntry.ptr_,
          (KnownGameList::IGameEntry **)&pwsStr2);
  v13 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1E7u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clonedEntry);
    goto LABEL_58;
  }
  v25 = clonedEntry.ptr_;
  v13 = 0;
  clonedEntry.ptr_ = 0LL;
  *ppIGameEntry = v25;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clonedEntry);
  v17 = v33;
LABEL_55:
  if ( v17 == 1 || !*ppIGameEntry )
LABEL_57:
    v13 = -2147023728;
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pCurIGameEntry);
LABEL_59:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pIEnumerateEntries);
LABEL_60:
  operator delete[](v6);
  return (unsigned int)v13;
}
