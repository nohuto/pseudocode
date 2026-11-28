/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180119B50
 * Callers:
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18011A500 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18011A540 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x18011A3C0 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z.c)
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18011A910 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x180177E34 (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAAXPEAG@Z @ 0x1801A2AFC (-reset@-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@QEAAXPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801D8F60 (_alloca_probe.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x1802F95A0 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1802F9EA0 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1802FA0A4 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1802FA314 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x1802FABCC (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        wchar_t *a2,
        unsigned int a3,
        struct KnownGameList::IGameEntry **a4)
{
  __int64 v5; // rax
  __int128 *v6; // rdi
  unsigned int v7; // r14d
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  __int64 (__fastcall *v10)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // rax
  unsigned int v11; // edi
  unsigned __int8 *v12; // rbx
  unsigned __int8 *v13; // r15
  __int64 (__fastcall *v14)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *); // rax
  int RawEntriesByTOCIdx; // eax
  unsigned int v16; // r9d
  int v17; // r12d
  __int64 (__fastcall *v18)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *); // rax
  int v19; // eax
  int EnumerateEntriesInstance; // eax
  volatile int *v21; // rdx
  CEnumerateEntries *v22; // r14
  void *v23; // rbx
  void *v24; // rdi
  void *v25; // rsi
  unsigned int v26; // r13d
  struct KnownGameList::IGameEntry *v27; // r12
  __int64 (__fastcall *v28)(__int64, volatile int *); // rax
  void (__fastcall *v29)(struct KnownGameList::IGameEntry *, __int64); // r11
  void (__fastcall *v30)(struct KnownGameList::IGameEntry *, __int64); // rax
  __int64 (__fastcall *v31)(CEnumerateEntries *__hidden, struct KnownGameList::IGameEntry **); // rax
  int NextEntry; // eax
  __int64 (__fastcall *v33)(CGameEntry *__hidden, const unsigned __int16 **, unsigned int *); // rax
  unsigned int v34; // ecx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // r9
  __int64 v38; // r12
  int v39; // r13d
  int v40; // ecx
  bool v41; // zf
  bool v42; // cc
  int v43; // eax
  unsigned int v44; // r13d
  bool i; // cf
  int v46; // eax
  const unsigned __int16 *v47; // r9
  int ProcessArgsByPID; // eax
  unsigned int v49; // r8d
  int ProcessWorkingDirectoryByPID; // eax
  int ProcessParentDirectoryByPID; // eax
  unsigned __int64 v52; // r9
  __int64 v53; // rdx
  int v54; // eax
  struct KnownGameList::IGameEntry *v55; // rcx
  struct KnownGameList::IGameEntry **v56; // rcx
  struct KnownGameList::IGameEntry *v57; // rcx
  unsigned int v59; // [rsp+30h] [rbp-D0h] BYREF
  int v60; // [rsp+34h] [rbp-CCh]
  unsigned __int16 v61; // [rsp+38h] [rbp-C8h] BYREF
  struct KnownGameList::IGameEntry *v62; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v63; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v64; // [rsp+50h] [rbp-B0h] BYREF
  int v65; // [rsp+58h] [rbp-A8h] BYREF
  int v66; // [rsp+5Ch] [rbp-A4h]
  wchar_t *String2; // [rsp+60h] [rbp-A0h]
  struct KnownGameList::IGameEntry *v68; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v69; // [rsp+70h] [rbp-90h]
  int v70; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned __int16 *v71; // [rsp+78h] [rbp-88h] BYREF
  __int64 v72; // [rsp+80h] [rbp-80h] BYREF
  CQueryKnownGameList *v73; // [rsp+88h] [rbp-78h]
  CEnumerateEntries *v74; // [rsp+90h] [rbp-70h] BYREF
  __int64 v75; // [rsp+98h] [rbp-68h]
  void *v76; // [rsp+A0h] [rbp-60h] BYREF
  void *v77; // [rsp+A8h] [rbp-58h] BYREF
  void *v78; // [rsp+B0h] [rbp-50h] BYREF
  KnownGameList *v79; // [rsp+B8h] [rbp-48h] BYREF
  struct KnownGameList::IGameEntry **v80; // [rsp+C0h] [rbp-40h]
  unsigned int v81; // [rsp+C8h] [rbp-38h]
  unsigned __int8 *v82; // [rsp+D0h] [rbp-30h]
  __int64 v83; // [rsp+D8h] [rbp-28h]
  _QWORD v84[2]; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t String1[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v86; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int8 Buffer[4096]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1168h] [rbp+1068h]

  v84[1] = -2LL;
  v80 = a4;
  v63 = a3;
  String2 = a2;
  v73 = this;
  *a4 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v75 = v5;
  v6 = 0LL;
  if ( !a2 )
  {
    v7 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D3,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
LABEL_115:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x247,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v7);
    return v7;
  }
  v8 = 0;
  v9 = *((_DWORD *)this + 30);
  if ( !v9 )
  {
LABEL_114:
    v7 = -2147024894;
    goto LABEL_115;
  }
  while ( 1 )
  {
    v10 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(*(_QWORD *)this + 88LL);
    if ( v10 == CQueryKnownGameList::GetTOCByIndex )
    {
      if ( v8 < v9 )
      {
        *(_OWORD *)String1 = *(_OWORD *)(v8 * *((_DWORD *)this + 13) + *((_QWORD *)this + 8));
        v7 = 0;
        goto LABEL_12;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20E,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      v7 = -2147483637;
    }
    else
    {
      v7 = v10(this, v8, (struct KnownGameList::CookedKGLTableOfContents *)String1);
    }
    a2 = String2;
LABEL_12:
    if ( (v7 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D9,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)v7);
      goto LABEL_115;
    }
    if ( !String1[0] || _wcsnicmp(String1, a2, 4uLL) > 0 )
      break;
    v86 = *(_OWORD *)String1;
    v6 = &v86;
    ++v8;
    v9 = *((_DWORD *)this + 30);
    a2 = String2;
    if ( v8 >= v9 )
      goto LABEL_18;
  }
  if ( !v6 )
    goto LABEL_114;
LABEL_18:
  v11 = v8 - 1;
  v81 = v8 - 1;
  v12 = Buffer;
  v13 = 0LL;
  v82 = 0LL;
  v59 = 4096;
  v14 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *))(*(_QWORD *)this + 96LL);
  if ( v14 == CQueryKnownGameList::GetRawEntriesByTOCIdx )
    RawEntriesByTOCIdx = CQueryKnownGameList::GetRawEntriesByTOCIdx(this, v11, Buffer, &v59);
  else
    RawEntriesByTOCIdx = v14(this, v11, Buffer, &v59);
  v17 = RawEntriesByTOCIdx;
  if ( RawEntriesByTOCIdx )
  {
    if ( RawEntriesByTOCIdx != -2147024774 )
    {
      if ( RawEntriesByTOCIdx < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24F,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)RawEntriesByTOCIdx);
      goto LABEL_112;
    }
    v12 = (unsigned __int8 *)operator new[](v59, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v12 )
    {
      v17 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x254,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_112;
    }
    operator delete[](0LL);
    v13 = v12;
    v82 = v12;
    v18 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, unsigned int, unsigned __int8 *, unsigned int *))(*(_QWORD *)this + 96LL);
    if ( v18 == CQueryKnownGameList::GetRawEntriesByTOCIdx )
      v19 = CQueryKnownGameList::GetRawEntriesByTOCIdx(this, v11, v12, &v59);
    else
      v19 = v18(this, v11, v12, &v59);
    v17 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x258,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v19);
      goto LABEL_112;
    }
  }
  v74 = 0LL;
  EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                               (KnownGameList *)&v74,
                               (struct KnownGameList::IEnumerateEntries **)v12,
                               (unsigned __int8 *)v59,
                               v16);
  v17 = EnumerateEntriesInstance;
  v22 = v74;
  if ( EnumerateEntriesInstance >= 0 )
  {
    v62 = 0LL;
    v23 = 0LL;
    v76 = 0LL;
    v24 = 0LL;
    v77 = 0LL;
    v25 = 0LL;
    v78 = 0LL;
    v26 = -2147467261;
    v60 = -2147467261;
    while ( 2 )
    {
      v27 = v62;
      if ( v62 )
      {
        v62 = 0LL;
        v28 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v27 + 16LL);
        if ( v28 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                  (struct KnownGameList::IGameEntry *)((char *)v27 + 12),
                  v21) )
          {
            v30 = *(void (__fastcall **)(struct KnownGameList::IGameEntry *, __int64))(*(_QWORD *)v27 + 88LL);
            if ( v30 == v29 )
            {
              *(_QWORD *)v27 = &CGameEntry::`vftable';
              operator delete[](*((void **)v27 + 9));
              operator delete[](*((void **)v27 + 8));
              operator delete[](*((void **)v27 + 7));
              *((_DWORD *)v27 + 3) = -1073741823;
              operator delete(v27);
            }
            else
            {
              v30(v27, 1LL);
            }
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
          v26 = v60;
        }
        else
        {
          ((void (__fastcall *)(struct KnownGameList::IGameEntry *))v28)(v27);
        }
      }
      v31 = *(__int64 (__fastcall **)(CEnumerateEntries *__hidden, struct KnownGameList::IGameEntry **))(*(_QWORD *)v22 + 24LL);
      if ( v31 == CEnumerateEntries::GetNextEntry )
        NextEntry = CEnumerateEntries::GetNextEntry(v22, &v62);
      else
        NextEntry = v31(v22, &v62);
      if ( NextEntry )
      {
        if ( NextEntry == 1 )
          goto LABEL_107;
        v56 = v80;
        goto LABEL_105;
      }
      v72 = 0LL;
      v33 = *(__int64 (__fastcall **)(CGameEntry *__hidden, const unsigned __int16 **, unsigned int *))(*(_QWORD *)v62 + 24LL);
      if ( v33 == CGameEntry::GetIdentifier )
      {
        if ( *((_QWORD *)v62 + 5) )
        {
          v65 = *((unsigned __int16 *)v62 + 24) >> 1;
          v72 = *((_QWORD *)v62 + 5);
          v17 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x476,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)v26);
          v17 = v26;
        }
      }
      else
      {
        v17 = v33(v62, (const unsigned __int16 **)&v72, (unsigned int *)&v65);
      }
      if ( v17 < 0 )
      {
        v53 = 617LL;
LABEL_101:
        v52 = (unsigned int)v17;
      }
      else
      {
        v34 = v65;
        v69 = v65;
        v35 = v72;
        v83 = v72;
        v21 = 0LL;
        v36 = 0LL;
        v66 = 0;
        while ( 1 )
        {
          v37 = v75;
          if ( (unsigned int)v36 >= v34 || (unsigned int)v36 >= (unsigned int)v75 )
            break;
          v38 = v36;
          v39 = _towlower_l(*(_WORD *)(v35 + 2 * v36), g_InvariantLocale);
          v40 = _towlower_l(String2[v38], g_InvariantLocale);
          v36 = (unsigned int)++v66;
          v41 = v39 == v40;
          v21 = (volatile int *)(unsigned int)(v39 - v40);
          v34 = v69;
          v35 = v83;
          if ( !v41 )
          {
            v42 = (int)v21 <= 0;
            goto LABEL_65;
          }
        }
        v42 = (int)v21 <= 0;
        if ( (_DWORD)v21 )
        {
LABEL_65:
          if ( !v42 )
            goto LABEL_107;
          if ( (_DWORD)v21 )
            goto LABEL_64;
        }
        else
        {
          if ( (_DWORD)v36 != v34 )
            goto LABEL_107;
          if ( (_DWORD)v36 != (_DWORD)v75 )
            goto LABEL_64;
        }
        v43 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, unsigned __int16 *, __int64, __int64))(*(_QWORD *)v62 + 40LL))(
                v62,
                &v61,
                v35,
                v37);
        v17 = v43;
        if ( v43 >= 0 )
        {
          if ( !v61 || v63 )
          {
            v44 = 0;
            for ( i = v61 != 0; i; i = v44 < v61 )
            {
              v79 = 0LL;
              v64 = 0LL;
              v46 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, int *, KnownGameList **, unsigned __int16 **))(*(_QWORD *)v62 + 56LL))(
                      v62,
                      v44,
                      &v70,
                      &v79,
                      &v71);
              v17 = v46;
              if ( v46 < 0 )
              {
                v52 = (unsigned int)v46;
                v53 = 653LL;
                goto LABEL_102;
              }
              if ( v70 )
              {
                if ( v70 == 1 )
                {
                  if ( !v24 )
                  {
                    ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
                                                     v73,
                                                     v63,
                                                     (const unsigned __int16 **)&v64);
                    v17 = ProcessWorkingDirectoryByPID;
                    if ( ProcessWorkingDirectoryByPID < 0 )
                    {
                      v52 = (unsigned int)ProcessWorkingDirectoryByPID;
                      v53 = 668LL;
                      goto LABEL_102;
                    }
                    std::unique_ptr<unsigned short [0]>::reset(&v77, v64);
                    v24 = v77;
                  }
                  v49 = (unsigned int)v24;
                }
                else
                {
                  if ( v70 != 2 )
                  {
                    v17 = -2147418113;
                    v53 = 684LL;
                    goto LABEL_101;
                  }
                  if ( !v25 )
                  {
                    ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(
                                                    v73,
                                                    v63,
                                                    (const unsigned __int16 **)&v64);
                    v17 = ProcessParentDirectoryByPID;
                    if ( ProcessParentDirectoryByPID < 0 )
                    {
                      v52 = (unsigned int)ProcessParentDirectoryByPID;
                      v53 = 677LL;
                      goto LABEL_102;
                    }
                    std::unique_ptr<unsigned short [0]>::reset(&v78, v64);
                    v25 = v78;
                  }
                  v49 = (unsigned int)v25;
                }
              }
              else
              {
                if ( !v23 )
                {
                  ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(v73, v63, (const unsigned __int16 **)&v64);
                  v17 = ProcessArgsByPID;
                  if ( ProcessArgsByPID < 0 )
                  {
                    v52 = (unsigned int)ProcessArgsByPID;
                    v53 = 659LL;
                    goto LABEL_102;
                  }
                  std::unique_ptr<unsigned short [0]>::reset(&v76, v64);
                  v23 = v76;
                }
                v49 = (unsigned int)v23;
              }
              if ( !KnownGameList::StrStrInsensitive(v79, (const unsigned __int16 *)(unsigned int)v71, v49, v47) )
                goto LABEL_64;
              ++v44;
            }
            v68 = 0LL;
            v84[0] = v62;
            v54 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
                    &v68,
                    v84);
            v17 = v54;
            if ( v54 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2BF,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)(unsigned int)v54);
              v55 = v68;
              if ( v68 )
              {
                v68 = 0LL;
                (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v55 + 16LL))(v55);
              }
              goto LABEL_108;
            }
            v56 = v80;
            *v80 = v68;
LABEL_105:
            if ( *v56 )
            {
              v17 = 0;
              goto LABEL_108;
            }
LABEL_107:
            v17 = -2147023728;
LABEL_108:
            operator delete[](v25);
            operator delete[](v24);
            operator delete[](v23);
            v57 = v62;
            if ( v62 )
            {
              v62 = 0LL;
              (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v57 + 16LL))(v57);
            }
            goto LABEL_110;
          }
LABEL_64:
          v26 = v60;
          continue;
        }
        v52 = (unsigned int)v43;
        v53 = 632LL;
      }
      break;
    }
LABEL_102:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v53,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v52);
    goto LABEL_108;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25C,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)(unsigned int)EnumerateEntriesInstance);
LABEL_110:
  if ( v22 )
    (*(void (__fastcall **)(CEnumerateEntries *))(*(_QWORD *)v22 + 16LL))(v22);
LABEL_112:
  operator delete[](v13);
  return (unsigned int)v17;
}
