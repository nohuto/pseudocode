/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005E2D0
 * Callers:
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005ED80 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005EDC0 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x18005EC40 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z.c)
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005F180 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnumerateEntries@KnownGameList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B4AA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnumerateEntries@KnownGameList@@VNil@Details@WRL@Micr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180128210 (_alloca_probe.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x1801F4530 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801F4EB4 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801F5238 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801F5498 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x1801F5D8C (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        wchar_t *pwszIdentifier,
        unsigned int pid,
        KnownGameList::IGameEntry **ppIGameEntry)
{
  __int64 v5; // rax
  __int128 *v6; // rsi
  HRESULT v7; // edi
  unsigned int v8; // ebx
  unsigned int cntTOCs; // ecx
  HRESULT (__fastcall *GetTOCByIndex)(KnownGameList::IQueryKnownGameList *, unsigned int, KnownGameList::CookedKGLTableOfContents *); // rax
  unsigned int v11; // ebx
  unsigned __int8 *v12; // rdi
  unsigned __int8 *v13; // r15
  HRESULT (__fastcall *GetRawEntriesByTOCIdx)(KnownGameList::IQueryKnownGameList *, unsigned int, unsigned __int8 *, unsigned int *); // rax
  HRESULT RawEntriesByTOCIdx; // eax
  HRESULT v16; // r12d
  HRESULT (__fastcall *v17)(KnownGameList::IQueryKnownGameList *, unsigned int, unsigned __int8 *, unsigned int *); // rax
  HRESULT v18; // eax
  CEnumerateEntries *v19; // r14
  unsigned int v20; // esi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v21; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v22; // rbx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  wchar_t *v24; // rbx
  wchar_t *v25; // rdi
  wchar_t *v26; // rsi
  HRESULT v27; // r13d
  volatile int *ptr; // r12
  unsigned int (__fastcall *v29)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  void (__fastcall *v30)(volatile int *, __int64); // r10
  __int64 v31; // r11
  void (__fastcall *v32)(volatile int *, __int64); // rax
  HRESULT (__fastcall *GetNextEntry)(KnownGameList::IEnumerateEntries *, KnownGameList::IGameEntry **); // rax
  HRESULT NextEntry; // eax
  HRESULT (__fastcall *GetIdentifier)(KnownGameList::IGameEntry *, const wchar_t **, unsigned int *); // rax
  unsigned int v36; // ecx
  const wchar_t *v37; // r8
  int v38; // edx
  __int64 v39; // rax
  __int64 v40; // r9
  __int64 v41; // r12
  int v42; // r13d
  int v43; // ecx
  bool v44; // zf
  bool v45; // cc
  int v46; // eax
  unsigned int v47; // r13d
  bool i; // cf
  int v49; // eax
  int ProcessArgsByPID; // eax
  const wchar_t *v51; // r12
  const wchar_t *v52; // r8
  int ProcessWorkingDirectoryByPID; // eax
  const wchar_t *v54; // r12
  int ProcessParentDirectoryByPID; // eax
  const wchar_t *v56; // r12
  HRESULT v57; // r9d
  unsigned int v58; // edx
  HRESULT v59; // eax
  KnownGameList::IGameEntry *v60; // rax
  KnownGameList::IGameEntry **v61; // r12
  KnownGameList::IGameEntry *v62; // rcx
  unsigned int cbEntries; // [rsp+30h] [rbp-D0h] BYREF
  int v65; // [rsp+34h] [rbp-CCh]
  unsigned __int16 cntSecondaryKeys; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> pCurIGameEntry; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v68; // [rsp+48h] [rbp-B8h]
  const wchar_t *psz; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int identifierLength; // [rsp+58h] [rbp-A8h] BYREF
  int v71; // [rsp+5Ch] [rbp-A4h]
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> clonedEntry; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> v73; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *String2; // [rsp+70h] [rbp-90h]
  unsigned int v75; // [rsp+78h] [rbp-88h]
  unsigned int keyId; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int keyLen; // [rsp+80h] [rbp-80h] BYREF
  CQueryKnownGameList *v78; // [rsp+88h] [rbp-78h]
  const wchar_t *pwsIdentifier; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v80; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> v81; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v82; // [rsp+A8h] [rbp-58h]
  const wchar_t *pwsKey; // [rsp+B0h] [rbp-50h] BYREF
  KnownGameList::IGameEntry **v84; // [rsp+B8h] [rbp-48h]
  unsigned int tocIndex; // [rsp+C0h] [rbp-40h]
  std::unique_ptr<unsigned char [0]> allocdEntries; // [rsp+C8h] [rbp-38h]
  Microsoft::WRL::ComPtr<KnownGameList::IEnumerateEntries> pIEnumerateEntries; // [rsp+D0h] [rbp-30h]
  const wchar_t *v88; // [rsp+D8h] [rbp-28h]
  std::unique_ptr<unsigned short const [0]> arguments; // [rsp+E0h] [rbp-20h]
  std::unique_ptr<unsigned short const [0]> workingDirectory; // [rsp+E8h] [rbp-18h]
  std::unique_ptr<unsigned short const [0]> parentDirectory; // [rsp+F0h] [rbp-10h]
  KnownGameList::IGameEntry *arg1[3]; // [rsp+F8h] [rbp-8h] BYREF
  wchar_t String1[8]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v94; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int8 stackEntries[4096]; // [rsp+130h] [rbp+30h] BYREF
  void *retaddr; // [rsp+1188h] [rbp+1088h]

  arg1[1] = (KnownGameList::IGameEntry *)-2LL;
  v84 = ppIGameEntry;
  v68 = pid;
  String2 = pwszIdentifier;
  v78 = this;
  *ppIGameEntry = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( pwszIdentifier[v5] );
  v82 = v5;
  v6 = 0LL;
  if ( !pwszIdentifier )
  {
    v7 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3B6u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
LABEL_125:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x246u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v7);
    return (unsigned int)v7;
  }
  v8 = 0;
  cntTOCs = this->_cntTOCs;
  if ( !cntTOCs )
  {
LABEL_124:
    v7 = -2147024894;
    goto LABEL_125;
  }
  while ( 1 )
  {
    GetTOCByIndex = this->GetTOCByIndex;
    if ( (char *)GetTOCByIndex == (char *)CQueryKnownGameList::GetTOCByIndex )
    {
      if ( v8 < cntTOCs )
      {
        *(_OWORD *)String1 = *(_OWORD *)&this->_rgTOCs._Myptr[v8 * this->_header.common.lengthOfTOCEntry];
        v7 = 0;
        goto LABEL_12;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x20Du,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      v7 = -2147483637;
    }
    else
    {
      v7 = GetTOCByIndex(this, v8, (KnownGameList::CookedKGLTableOfContents *)String1);
    }
    pwszIdentifier = String2;
LABEL_12:
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3BCu,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v7);
      goto LABEL_125;
    }
    if ( !String1[0] || _wcsnicmp(String1, pwszIdentifier, 4uLL) > 0 )
      break;
    v94 = *(_OWORD *)String1;
    v6 = &v94;
    ++v8;
    cntTOCs = this->_cntTOCs;
    pwszIdentifier = String2;
    if ( v8 >= cntTOCs )
      goto LABEL_18;
  }
  if ( !v6 )
    goto LABEL_124;
LABEL_18:
  v11 = v8 - 1;
  tocIndex = v11;
  v12 = stackEntries;
  v13 = 0LL;
  allocdEntries._Myptr = 0LL;
  cbEntries = 4096;
  GetRawEntriesByTOCIdx = this->GetRawEntriesByTOCIdx;
  if ( (char *)GetRawEntriesByTOCIdx == (char *)CQueryKnownGameList::GetRawEntriesByTOCIdx )
    RawEntriesByTOCIdx = CQueryKnownGameList::GetRawEntriesByTOCIdx(this, v11, stackEntries, &cbEntries);
  else
    RawEntriesByTOCIdx = GetRawEntriesByTOCIdx(this, v11, stackEntries, &cbEntries);
  v16 = RawEntriesByTOCIdx;
  if ( RawEntriesByTOCIdx == -2147024774 )
  {
    v12 = (unsigned __int8 *)operator new[](cbEntries, &std::nothrow);
    if ( !v12 )
    {
      v16 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x253u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024882);
      goto LABEL_122;
    }
    operator delete[](0LL);
    v13 = v12;
    allocdEntries._Myptr = v12;
    v17 = this->GetRawEntriesByTOCIdx;
    if ( (char *)v17 == (char *)CQueryKnownGameList::GetRawEntriesByTOCIdx )
      v18 = CQueryKnownGameList::GetRawEntriesByTOCIdx(this, v11, v12, &cbEntries);
    else
      v18 = v17(this, v11, v12, &cbEntries);
    v16 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x257u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        v18);
      goto LABEL_122;
    }
  }
  else if ( RawEntriesByTOCIdx )
  {
    if ( RawEntriesByTOCIdx < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x24Eu,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        RawEntriesByTOCIdx);
    goto LABEL_122;
  }
  v19 = 0LL;
  pIEnumerateEntries.ptr_ = 0LL;
  v20 = cbEntries;
  v73.ptr_ = 0LL;
  if ( !v12 )
  {
    v16 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x563u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    goto LABEL_37;
  }
  v73.ptr_ = 0LL;
  v81.ptr_ = 0LL;
  v21 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)operator new(0x20uLL, &std::nothrow);
  v22 = v21;
  v80.buffer_ = v21;
  if ( v21 )
  {
    v21->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v21->refcount_ = 1;
    v21->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    v22->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)CEnumerateEntries::`vftable';
    v19 = (CEnumerateEntries *)v22;
    v80.buffer_ = 0LL;
    v22[1].__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)v12;
    *(_DWORD *)&v22[1].gap8 = v20;
    v22->AddRef(v22);
    v81.ptr_ = 0LL;
    Release = v22->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IEnumerateEntries,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v22);
    else
      Release(v22);
    v73.ptr_ = 0LL;
    pIEnumerateEntries.ptr_ = v22;
    pCurIGameEntry.ptr_ = 0LL;
    v24 = 0LL;
    arguments._Myptr = 0LL;
    v25 = 0LL;
    workingDirectory._Myptr = 0LL;
    v26 = 0LL;
    parentDirectory._Myptr = 0LL;
    v27 = -2147467261;
    v65 = -2147467261;
    while ( 2 )
    {
      ptr = (volatile int *)pCurIGameEntry.ptr_;
      if ( pCurIGameEntry.ptr_ )
      {
        pCurIGameEntry.ptr_ = 0LL;
        v29 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))(*(_QWORD *)ptr + 16LL);
        if ( v29 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(ptr + 3) )
          {
            v32 = *(void (__fastcall **)(volatile int *, __int64))(*(_QWORD *)ptr + 88LL);
            if ( v32 == v30 )
            {
              *(_QWORD *)ptr = v31;
              operator delete[](*((void **)ptr + 9));
              operator delete[](*((void **)ptr + 8));
              operator delete[](*((void **)ptr + 7));
              *((_DWORD *)ptr + 3) = -1073741823;
              operator delete((void *)ptr);
            }
            else
            {
              v32(ptr, 1LL);
            }
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
          }
          v27 = v65;
        }
        else
        {
          v29((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
        }
      }
      GetNextEntry = v19->GetNextEntry;
      if ( (char *)GetNextEntry == (char *)CEnumerateEntries::GetNextEntry )
        NextEntry = CEnumerateEntries::GetNextEntry(v19, &pCurIGameEntry.ptr_);
      else
        NextEntry = GetNextEntry(v19, &pCurIGameEntry.ptr_);
      if ( NextEntry )
      {
        if ( NextEntry == 1 )
          goto LABEL_117;
        v61 = v84;
        goto LABEL_115;
      }
      pwsIdentifier = 0LL;
      GetIdentifier = pCurIGameEntry.ptr_->GetIdentifier;
      if ( (char *)GetIdentifier == (char *)CGameEntry::GetIdentifier )
      {
        if ( pCurIGameEntry.ptr_[5].__vftable )
        {
          identifierLength = LOWORD(pCurIGameEntry.ptr_[6].__vftable) >> 1;
          pwsIdentifier = (const wchar_t *)pCurIGameEntry.ptr_[5].__vftable;
          v16 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x459u,
            "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            v27);
          v16 = v27;
        }
      }
      else
      {
        v16 = GetIdentifier(pCurIGameEntry.ptr_, &pwsIdentifier, &identifierLength);
      }
      if ( v16 < 0 )
      {
        v58 = 616;
LABEL_111:
        v57 = v16;
      }
      else
      {
        v36 = identifierLength;
        v75 = identifierLength;
        v37 = pwsIdentifier;
        v88 = pwsIdentifier;
        v38 = 0;
        v39 = 0LL;
        v71 = 0;
        while ( 1 )
        {
          v40 = v82;
          if ( (unsigned int)v39 >= v36 || (unsigned int)v39 >= (unsigned int)v82 )
            break;
          v41 = v39;
          v42 = _towlower_l(v37[v39], g_InvariantLocale);
          v43 = _towlower_l(String2[v41], g_InvariantLocale);
          v39 = (unsigned int)++v71;
          v44 = v42 == v43;
          v38 = v42 - v43;
          v36 = v75;
          v37 = v88;
          if ( !v44 )
          {
            v45 = v38 <= 0;
            goto LABEL_73;
          }
        }
        v45 = v38 <= 0;
        if ( v38 )
        {
LABEL_73:
          if ( !v45 )
            goto LABEL_117;
          if ( v38 )
            goto LABEL_72;
        }
        else
        {
          if ( (_DWORD)v39 != v36 )
            goto LABEL_117;
          if ( (_DWORD)v39 != (_DWORD)v82 )
            goto LABEL_72;
        }
        v46 = ((__int64 (__fastcall *)(KnownGameList::IGameEntry *, unsigned __int16 *, const wchar_t *, __int64))pCurIGameEntry.ptr_->GetSecondaryKeyCount)(
                pCurIGameEntry.ptr_,
                &cntSecondaryKeys,
                v37,
                v40);
        v16 = v46;
        if ( v46 >= 0 )
        {
          if ( !cntSecondaryKeys || v68 )
          {
            v47 = 0;
            for ( i = cntSecondaryKeys != 0; i; i = v47 < cntSecondaryKeys )
            {
              pwsKey = 0LL;
              psz = 0LL;
              v49 = pCurIGameEntry.ptr_->GetSecondaryKey(pCurIGameEntry.ptr_, v47, &keyId, &pwsKey, &keyLen);
              v16 = v49;
              if ( v49 < 0 )
              {
                v57 = v49;
                v58 = 652;
                goto LABEL_112;
              }
              if ( keyId )
              {
                if ( keyId == 1 )
                {
                  if ( !v25 )
                  {
                    ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(v78, v68, &psz);
                    v16 = ProcessWorkingDirectoryByPID;
                    if ( ProcessWorkingDirectoryByPID < 0 )
                    {
                      v57 = ProcessWorkingDirectoryByPID;
                      v58 = 667;
                      goto LABEL_112;
                    }
                    v54 = psz;
                    if ( psz )
                    {
                      operator delete[](0LL);
                      v25 = (wchar_t *)v54;
                      workingDirectory._Myptr = v54;
                    }
                  }
                  v52 = v25;
                }
                else
                {
                  if ( keyId != 2 )
                  {
                    v16 = -2147418113;
                    v58 = 683;
                    goto LABEL_111;
                  }
                  if ( !v26 )
                  {
                    ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(v78, v68, &psz);
                    v16 = ProcessParentDirectoryByPID;
                    if ( ProcessParentDirectoryByPID < 0 )
                    {
                      v57 = ProcessParentDirectoryByPID;
                      v58 = 676;
                      goto LABEL_112;
                    }
                    v56 = psz;
                    if ( psz )
                    {
                      operator delete[](0LL);
                      v26 = (wchar_t *)v56;
                      parentDirectory._Myptr = v56;
                    }
                  }
                  v52 = v26;
                }
              }
              else
              {
                if ( !v24 )
                {
                  ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(v78, v68, &psz);
                  v16 = ProcessArgsByPID;
                  if ( ProcessArgsByPID < 0 )
                  {
                    v57 = ProcessArgsByPID;
                    v58 = 658;
                    goto LABEL_112;
                  }
                  v51 = psz;
                  if ( psz )
                  {
                    operator delete[](0LL);
                    v24 = (wchar_t *)v51;
                    arguments._Myptr = v51;
                  }
                }
                v52 = v24;
              }
              if ( !KnownGameList::StrStrInsensitive(pwsKey, keyLen, v52) )
                goto LABEL_72;
              ++v47;
            }
            clonedEntry.ptr_ = 0LL;
            arg1[0] = pCurIGameEntry.ptr_;
            v59 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
                    &clonedEntry.ptr_,
                    arg1);
            v16 = v59;
            if ( v59 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x2BEu,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                v59);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clonedEntry);
              goto LABEL_118;
            }
            v60 = clonedEntry.ptr_;
            clonedEntry.ptr_ = 0LL;
            v61 = v84;
            *v84 = v60;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clonedEntry);
LABEL_115:
            if ( *v61 )
            {
              v16 = 0;
              goto LABEL_118;
            }
LABEL_117:
            v16 = -2147023728;
LABEL_118:
            operator delete[](v26);
            operator delete[](v25);
            operator delete[](v24);
            v62 = pCurIGameEntry.ptr_;
            if ( pCurIGameEntry.ptr_ )
            {
              pCurIGameEntry.ptr_ = 0LL;
              v62->Release(v62);
            }
            goto LABEL_120;
          }
LABEL_72:
          v27 = v65;
          continue;
        }
        v57 = v46;
        v58 = 631;
      }
      break;
    }
LABEL_112:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v58,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v57);
    goto LABEL_118;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v80);
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v81);
  v16 = -2147024882;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x565u,
    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    -2147024882);
LABEL_37:
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v73);
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x25Bu,
    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    v16);
LABEL_120:
  if ( v19 )
    v19->Release(v19);
LABEL_122:
  operator delete[](v13);
  return (unsigned int)v16;
}
