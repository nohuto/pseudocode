/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180043DB0
 * Callers:
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180016450 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180044480 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x180044340 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@Known.c)
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180045AE0 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumerateEntries@KnownGameList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A23C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumerateEntrie.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x1801D6C2C (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801D75F4 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801D7970 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801D7BB4 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x1801D8624 (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        const wchar_t *pwszIdentifier,
        unsigned int pid,
        Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> *ppIGameEntry)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries> *v5; // rbx
  __int64 v6; // r13
  __int128 *v7; // rsi
  unsigned int v8; // edi
  unsigned int cntTOCs; // ecx
  HRESULT (__fastcall *GetTOCByIndex)(KnownGameList::IQueryKnownGameList *, unsigned int, KnownGameList::CookedKGLTableOfContents *); // rax
  HRESULT v11; // r15d
  unsigned int v12; // esi
  unsigned __int8 *v13; // rdi
  HRESULT (__fastcall *GetRawEntriesByTOCIdx)(KnownGameList::IQueryKnownGameList *, unsigned int, unsigned __int8 *, unsigned int *); // rax
  HRESULT RawEntriesByTOCIdx; // eax
  int v16; // r12d
  HRESULT (__fastcall *v17)(KnownGameList::IQueryKnownGameList *, unsigned int, unsigned __int8 *, unsigned int *); // rax
  HRESULT v18; // eax
  unsigned int v19; // esi
  CEnumerateEntries *v20; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries> *v21; // r14
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  volatile signed __int32 *v23; // r12
  KnownGameList::IGameEntry *ptr; // rdi
  wchar_t *Myptr; // rsi
  wchar_t *v26; // r14
  wchar_t *v27; // r15
  void (__fastcall *const *v28)(); // r8
  unsigned int (__fastcall *v29)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry> *); // rax
  HRESULT (__fastcall *GetNextEntry)(KnownGameList::IEnumerateEntries *, KnownGameList::IGameEntry **); // rax
  HRESULT NextEntry; // eax
  HRESULT (__fastcall *GetIdentifier)(KnownGameList::IGameEntry *, const wchar_t **, unsigned int *); // rax
  unsigned int v33; // ecx
  const wchar_t *v34; // r8
  unsigned int v35; // r12d
  wint_t v36; // ax
  int v37; // eax
  void *(__fastcall *v38)(CGameEntry *, unsigned int); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry> *v39; // rcx
  void (*v40)(void); // rax
  unsigned int (__fastcall *v41)(IUnknown *); // rax
  HRESULT v43; // eax
  __int64 v44; // rdx
  unsigned int v45; // r13d
  HRESULT v46; // eax
  HRESULT ProcessArgsByPID; // eax
  const wchar_t *v48; // r12
  const wchar_t *v49; // r8
  HRESULT ProcessWorkingDirectoryByPID; // eax
  const wchar_t *v51; // r12
  HRESULT ProcessParentDirectoryByPID; // eax
  const wchar_t *v53; // r12
  KnownGameList::IGameEntry *v54; // r13
  KnownGameList::IGameEntry *v55; // rcx
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> *v56; // rcx
  HRESULT v57; // eax
  KnownGameList::IGameEntry *v58; // rcx
  unsigned __int16 cntSecondaryKeys[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int cbEntries; // [rsp+34h] [rbp-CCh] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> pCurIGameEntry; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v62; // [rsp+40h] [rbp-C0h]
  wint_t v63; // [rsp+44h] [rbp-BCh]
  const wchar_t *psz; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int identifierLength; // [rsp+50h] [rbp-B0h] BYREF
  HRESULT v66; // [rsp+54h] [rbp-ACh]
  unsigned int v67; // [rsp+58h] [rbp-A8h]
  const wchar_t *v68; // [rsp+60h] [rbp-A0h]
  __int64 v69; // [rsp+68h] [rbp-98h]
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> clonedEntry; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IEnumerateEntries> pIEnumerateEntries; // [rsp+78h] [rbp-88h]
  Microsoft::WRL::ComPtr<CGITCookieObject> v72; // [rsp+80h] [rbp-80h] BYREF
  HRESULT hr; // [rsp+88h] [rbp-78h]
  unsigned int keyId; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int keyLen; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> pBestMatchedGameEntry; // [rsp+98h] [rbp-68h]
  const wchar_t *pwsIdentifier; // [rsp+A0h] [rbp-60h] BYREF
  std::unique_ptr<unsigned short const [0]> arguments; // [rsp+A8h] [rbp-58h]
  std::unique_ptr<unsigned short const [0]> workingDirectory; // [rsp+B0h] [rbp-50h]
  CQueryKnownGameList *v80; // [rsp+B8h] [rbp-48h]
  std::unique_ptr<unsigned short const [0]> parentDirectory; // [rsp+C0h] [rbp-40h]
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v82; // [rsp+C8h] [rbp-38h] BYREF
  const wchar_t *pwsKey; // [rsp+D0h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> *v84; // [rsp+D8h] [rbp-28h]
  std::unique_ptr<unsigned char [0]> allocdEntries; // [rsp+E0h] [rbp-20h]
  unsigned int tocIndex; // [rsp+E8h] [rbp-18h]
  CEnumerateEntries *v87; // [rsp+F0h] [rbp-10h]
  const wchar_t *v88; // [rsp+F8h] [rbp-8h]
  KnownGameList::IGameEntry *v89[4]; // [rsp+100h] [rbp+0h] BYREF
  wchar_t String1[8]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v91; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int8 stackEntries[4096]; // [rsp+140h] [rbp+40h] BYREF
  void *retaddr; // [rsp+1198h] [rbp+1098h]

  v89[1] = (KnownGameList::IGameEntry *)-2LL;
  v84 = ppIGameEntry;
  v62 = pid;
  v68 = pwszIdentifier;
  v80 = this;
  v5 = 0LL;
  ppIGameEntry->ptr_ = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( pwszIdentifier[v6] );
  v69 = v6;
  v7 = 0LL;
  if ( pwszIdentifier )
  {
    v8 = 0;
    cntTOCs = this->_cntTOCs;
    if ( !cntTOCs )
    {
LABEL_139:
      v11 = -2147024894;
      goto LABEL_140;
    }
    while ( 1 )
    {
      GetTOCByIndex = this->GetTOCByIndex;
      if ( (char *)GetTOCByIndex == (char *)CQueryKnownGameList::GetTOCByIndex )
      {
        if ( v8 < cntTOCs )
        {
          *(_OWORD *)String1 = *(_OWORD *)&this->_rgTOCs._Myptr[v8 * this->_header.common.lengthOfTOCEntry];
          v11 = 0;
          goto LABEL_8;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x21Du,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        v11 = -2147483637;
      }
      else
      {
        v11 = GetTOCByIndex(this, v8, (KnownGameList::CookedKGLTableOfContents *)String1);
      }
      pwszIdentifier = v68;
LABEL_8:
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x3FDu,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          v11);
        goto LABEL_140;
      }
      if ( !String1[0] || _wcsnicmp(String1, pwszIdentifier, 4uLL) > 0 )
      {
        if ( !v7 )
          goto LABEL_139;
LABEL_14:
        v12 = v8 - 1;
        tocIndex = v8 - 1;
        v13 = stackEntries;
        allocdEntries._Myptr = 0LL;
        cbEntries = 4096;
        GetRawEntriesByTOCIdx = this->GetRawEntriesByTOCIdx;
        if ( (char *)GetRawEntriesByTOCIdx == (char *)CQueryKnownGameList::GetRawEntriesByTOCIdx )
          RawEntriesByTOCIdx = CQueryKnownGameList::GetRawEntriesByTOCIdx(this, v12, stackEntries, &cbEntries);
        else
          RawEntriesByTOCIdx = GetRawEntriesByTOCIdx(this, v12, stackEntries, &cbEntries);
        v16 = RawEntriesByTOCIdx;
        if ( RawEntriesByTOCIdx )
        {
          if ( RawEntriesByTOCIdx == -2147024774 )
          {
            v13 = (unsigned __int8 *)operator new[](cbEntries, &std::nothrow);
            if ( v13 )
            {
              operator delete[](0LL);
              allocdEntries._Myptr = v13;
              v17 = this->GetRawEntriesByTOCIdx;
              if ( (char *)v17 == (char *)CQueryKnownGameList::GetRawEntriesByTOCIdx )
                v18 = CQueryKnownGameList::GetRawEntriesByTOCIdx(this, v12, v13, &cbEntries);
              else
                v18 = v17(this, v12, v13, &cbEntries);
              v16 = v18;
              if ( v18 >= 0 )
                goto LABEL_22;
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x27Du,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                v18);
            }
            else
            {
              v16 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x279u,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147024882);
            }
          }
          else if ( RawEntriesByTOCIdx < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x274u,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              RawEntriesByTOCIdx);
          }
LABEL_61:
          operator delete[](allocdEntries._Myptr);
          return (unsigned int)v16;
        }
LABEL_22:
        pIEnumerateEntries.ptr_ = 0LL;
        v19 = cbEntries;
        v72.ptr_ = 0LL;
        if ( v13 )
        {
          v72.ptr_ = 0LL;
          v20 = (CEnumerateEntries *)operator new(0x20uLL, &std::nothrow);
          v21 = v20;
          v87 = v20;
          v82.buffer_ = v20;
          if ( v20 )
          {
            v20->__vftable = (CEnumerateEntries_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
            v20->refcount_ = 1;
            v20->__vftable = (CEnumerateEntries_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IEnumerateEntries>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
            v21->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>_vtbl *)CEnumerateEntries::`vftable';
            v82.buffer_ = 0LL;
            v21[1].__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>_vtbl *)v13;
            *(_DWORD *)&v21[1].gap8 = v19;
            v21->AddRef(v21);
            v89[2] = 0LL;
            Release = v21->Release;
            if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>::Release )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>::Release(v21);
            else
              Release(v21);
            v72.ptr_ = 0LL;
            pIEnumerateEntries.ptr_ = v21;
            v23 = 0LL;
            pCurIGameEntry.ptr_ = 0LL;
            ptr = 0LL;
            pBestMatchedGameEntry.ptr_ = 0LL;
            Myptr = 0LL;
            arguments._Myptr = 0LL;
            v26 = 0LL;
            workingDirectory._Myptr = 0LL;
            v27 = 0LL;
            parentDirectory._Myptr = 0LL;
            hr = -2147467261;
LABEL_29:
            while ( 2 )
            {
              v28 = CGameEntry::`vftable';
              if ( v23 )
              {
                pCurIGameEntry.ptr_ = 0LL;
                v29 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry> *))(*(_QWORD *)v23 + 16LL);
                if ( v29 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
                {
                  if ( _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
                  {
                    v38 = *(void *(__fastcall **)(CGameEntry *, unsigned int))(*(_QWORD *)v23 + 88LL);
                    if ( v38 == CGameEntry::`vector deleting destructor' )
                    {
                      *(_QWORD *)v23 = CGameEntry::`vftable';
                      operator delete[](*((void **)v23 + 9));
                      operator delete[](*((void **)v23 + 8));
                      operator delete[](*((void **)v23 + 7));
                      *((_DWORD *)v23 + 3) = -1073741823;
                      operator delete((void *)v23);
                    }
                    else
                    {
                      ((void (__fastcall *)(volatile signed __int32 *, __int64, void (__fastcall *const *)()))v38)(
                        v23,
                        1LL,
                        CGameEntry::`vftable');
                    }
                    if ( Microsoft::WRL::Details::ModuleBase::module_ )
                      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
                  }
                  ptr = pBestMatchedGameEntry.ptr_;
                  Myptr = (wchar_t *)arguments._Myptr;
                  v26 = (wchar_t *)workingDirectory._Myptr;
                  v27 = (wchar_t *)parentDirectory._Myptr;
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, void *(__fastcall *)(CGameEntry *, unsigned int), void (__fastcall *const *)()))v29)(
                    v23,
                    CGameEntry::`vector deleting destructor',
                    CGameEntry::`vftable');
                }
              }
              GetNextEntry = v87->GetNextEntry;
              if ( (char *)GetNextEntry == (char *)CEnumerateEntries::GetNextEntry )
                NextEntry = CEnumerateEntries::GetNextEntry(v87, &pCurIGameEntry.ptr_);
              else
                NextEntry = ((__int64 (__fastcall *)(CEnumerateEntries *, Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> *, void (__fastcall *const *)()))GetNextEntry)(
                              v87,
                              &pCurIGameEntry,
                              v28);
              v66 = NextEntry;
              if ( NextEntry )
                goto LABEL_129;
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
                  v16 = hr;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    0x49Au,
                    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    hr);
                }
              }
              else
              {
                v16 = GetIdentifier(pCurIGameEntry.ptr_, &pwsIdentifier, &identifierLength);
              }
              if ( v16 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x28Fu,
                  "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  v16);
              }
              else
              {
                v33 = identifierLength;
                v67 = identifierLength;
                v34 = pwsIdentifier;
                v88 = pwsIdentifier;
                v35 = 0;
                while ( v35 < v33 && v35 < (unsigned int)v6 )
                {
                  v63 = _towlower_l(v34[v35], g_InvariantLocale);
                  v36 = _towlower_l(v68[v35++], g_InvariantLocale);
                  v37 = v63 - v36;
                  v33 = v67;
                  v34 = v88;
                  LODWORD(v6) = v69;
                  if ( v37 )
                  {
                    if ( v37 <= 0 )
                    {
LABEL_45:
                      v23 = (volatile signed __int32 *)pCurIGameEntry.ptr_;
                      goto LABEL_29;
                    }
LABEL_50:
                    if ( ptr )
                      goto LABEL_132;
                    goto LABEL_51;
                  }
                }
                if ( v35 != v33 )
                  goto LABEL_50;
                if ( v35 != (_DWORD)v6 )
                {
                  v23 = (volatile signed __int32 *)pCurIGameEntry.ptr_;
                  continue;
                }
                v43 = ((__int64 (__fastcall *)(KnownGameList::IGameEntry *, unsigned __int16 *, const wchar_t *))pCurIGameEntry.ptr_->GetSecondaryKeyCount)(
                        pCurIGameEntry.ptr_,
                        cntSecondaryKeys,
                        v34);
                v16 = v43;
                if ( v43 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0x2A5u,
                    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    v43);
                  break;
                }
                v44 = cntSecondaryKeys[0];
                if ( cntSecondaryKeys[0] && !v62 )
                  goto LABEL_45;
                v45 = 0;
                if ( cntSecondaryKeys[0] )
                {
                  while ( 1 )
                  {
                    pwsKey = 0LL;
                    psz = 0LL;
                    v46 = pCurIGameEntry.ptr_->GetSecondaryKey(pCurIGameEntry.ptr_, v45, &keyId, &pwsKey, &keyLen);
                    v16 = v46;
                    if ( v46 < 0 )
                      break;
                    if ( keyId )
                    {
                      if ( keyId == 1 )
                      {
                        if ( !v26 )
                        {
                          ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
                                                           v80,
                                                           v62,
                                                           &psz);
                          v16 = ProcessWorkingDirectoryByPID;
                          if ( ProcessWorkingDirectoryByPID < 0 )
                          {
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              0x2C9u,
                              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                              ProcessWorkingDirectoryByPID);
                            goto LABEL_52;
                          }
                          v51 = psz;
                          if ( psz )
                          {
                            operator delete[](0LL);
                            v26 = (wchar_t *)v51;
                            workingDirectory._Myptr = v51;
                          }
                        }
                        v49 = v26;
                      }
                      else
                      {
                        if ( keyId != 2 )
                        {
                          v16 = -2147418113;
                          wil::details::in1diag3::Return_Hr_NoOriginate(
                            retaddr,
                            0x2D9u,
                            "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                            -2147418113);
                          goto LABEL_52;
                        }
                        if ( !v27 )
                        {
                          ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(
                                                          v80,
                                                          v62,
                                                          &psz);
                          v16 = ProcessParentDirectoryByPID;
                          if ( ProcessParentDirectoryByPID < 0 )
                          {
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              0x2D2u,
                              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                              ProcessParentDirectoryByPID);
                            goto LABEL_52;
                          }
                          v53 = psz;
                          if ( psz )
                          {
                            operator delete[](0LL);
                            v27 = (wchar_t *)v53;
                            parentDirectory._Myptr = v53;
                          }
                        }
                        v49 = v27;
                      }
                    }
                    else
                    {
                      if ( !Myptr )
                      {
                        ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(v80, v62, &psz);
                        v16 = ProcessArgsByPID;
                        if ( ProcessArgsByPID < 0 )
                        {
                          wil::details::in1diag3::Return_Hr_NoOriginate(
                            retaddr,
                            0x2C0u,
                            "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                            ProcessArgsByPID);
                          goto LABEL_52;
                        }
                        v48 = psz;
                        if ( psz )
                        {
                          operator delete[](0LL);
                          Myptr = (wchar_t *)v48;
                          arguments._Myptr = v48;
                        }
                      }
                      v49 = Myptr;
                    }
                    if ( !KnownGameList::StrStrInsensitive(pwsKey, keyLen, v49) )
                    {
                      LODWORD(v6) = v69;
                      goto LABEL_45;
                    }
                    ++v45;
                    v44 = cntSecondaryKeys[0];
                    if ( v45 >= cntSecondaryKeys[0] )
                      goto LABEL_114;
                  }
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0x2BAu,
                    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    v46);
                  break;
                }
LABEL_114:
                v23 = (volatile signed __int32 *)pCurIGameEntry.ptr_;
                if ( ptr != pCurIGameEntry.ptr_ )
                {
                  v54 = pCurIGameEntry.ptr_;
                  if ( pCurIGameEntry.ptr_ )
                  {
                    pCurIGameEntry.ptr_->AddRef(pCurIGameEntry.ptr_);
                    v23 = (volatile signed __int32 *)pCurIGameEntry.ptr_;
                    v44 = cntSecondaryKeys[0];
                  }
                  v55 = ptr;
                  ptr = v54;
                  pBestMatchedGameEntry.ptr_ = v54;
                  if ( v55 )
                  {
                    ((void (__fastcall *)(KnownGameList::IGameEntry *, __int64))v55->Release)(v55, v44);
                    v23 = (volatile signed __int32 *)pCurIGameEntry.ptr_;
                    LOWORD(v44) = cntSecondaryKeys[0];
                  }
                }
                if ( !(_WORD)v44 )
                {
                  LODWORD(v6) = v69;
                  continue;
                }
                NextEntry = v66;
LABEL_129:
                if ( !ptr )
                {
                  if ( NextEntry != 1 )
                  {
                    v56 = v84;
                    goto LABEL_136;
                  }
                  goto LABEL_51;
                }
LABEL_132:
                clonedEntry.ptr_ = 0LL;
                v89[0] = ptr;
                v57 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
                        &clonedEntry.ptr_,
                        v89);
                v16 = v57;
                if ( v57 >= 0 )
                {
                  v56 = v84;
                  v84->ptr_ = clonedEntry.ptr_;
LABEL_136:
                  v16 = 0;
                  if ( !v56->ptr_ )
LABEL_51:
                    v16 = -2147023728;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0x2FBu,
                    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    v57);
                  v58 = clonedEntry.ptr_;
                  if ( clonedEntry.ptr_ )
                  {
                    clonedEntry.ptr_ = 0LL;
                    v58->Release(v58);
                  }
                }
              }
              break;
            }
LABEL_52:
            operator delete[](v27);
            operator delete[](v26);
            operator delete[](Myptr);
            if ( ptr )
              ptr->Release(ptr);
            v39 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry> *)pCurIGameEntry.ptr_;
            if ( pCurIGameEntry.ptr_ )
            {
              pCurIGameEntry.ptr_ = 0LL;
              v40 = (void (*)(void))v39->Release;
              if ( (char *)v40 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(v39);
              else
                v40();
            }
            v5 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries> *)pIEnumerateEntries.ptr_;
LABEL_58:
            if ( v5 )
            {
              v41 = v5->Release;
              if ( (char *)v41 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>::Release )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IEnumerateEntries>::Release(v5);
              else
                v41(v5);
            }
            goto LABEL_61;
          }
          Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v82);
          v16 = -2147024882;
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x5A6u,
            "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            -2147024882);
        }
        else
        {
          v16 = -2147467261;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x5A4u,
            "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            -2147467261);
        }
        Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v72);
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x281u,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          v16);
        goto LABEL_58;
      }
      v91 = *(_OWORD *)String1;
      v7 = &v91;
      ++v8;
      cntTOCs = this->_cntTOCs;
      pwszIdentifier = v68;
      if ( v8 >= cntTOCs )
        goto LABEL_14;
    }
  }
  v11 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x3F7u,
    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    -2147467261);
LABEL_140:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x26Cu,
    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    v11);
  return (unsigned int)v11;
}
