/*
 * XREFs of ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1802F99E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x180177E34 (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAAXPEAG@Z @ 0x1801A2AFC (-reset@-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@QEAAXPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801D8F60 (_alloca_probe.c)
 *     ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z @ 0x1802703A0 (-GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x1802F95A0 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z @ 0x1802FAB1C (-StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x1802FABCC (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CQueryKnownGameList::GetGameEntryFromGameConfig(
        CQueryKnownGameList *this,
        struct ExecutionModel::GameConfig *a2,
        struct KnownGameList::IGameEntry **a3)
{
  __int64 v5; // r12
  __int64 v6; // r13
  int TOCIndexByIdentifier; // eax
  unsigned int v8; // ebx
  struct KnownGameList::IEnumerateEntries **v10; // r15
  void *v11; // rbx
  int v12; // esi
  __int64 v13; // rdx
  void *v14; // rax
  int EnumerateEntriesInstance; // eax
  KnownGameList *v16; // rcx
  __int64 v17; // rdi
  int v18; // eax
  int v19; // eax
  unsigned int v20; // r15d
  const unsigned __int16 *v21; // r9
  unsigned int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // rdx
  int v26; // eax
  unsigned __int16 *v27; // rcx
  struct KnownGameList::IGameEntry **v28; // rcx
  KnownGameList *v29; // rcx
  unsigned __int16 **v30; // [rsp+20h] [rbp-E0h]
  unsigned int v31; // [rsp+30h] [rbp-D0h] BYREF
  KnownGameList *v32; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int8 *v33; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v34; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  KnownGameList *v36; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v37; // [rsp+60h] [rbp-A0h] BYREF
  int v38; // [rsp+64h] [rbp-9Ch] BYREF
  void *v39; // [rsp+68h] [rbp-98h] BYREF
  KnownGameList *v40; // [rsp+70h] [rbp-90h] BYREF
  struct KnownGameList::IGameEntry **v41; // [rsp+78h] [rbp-88h]
  __int64 v42; // [rsp+80h] [rbp-80h]
  struct KnownGameList::IEnumerateEntries *v43[512]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10D8h] [rbp+FD8h]

  v42 = -2LL;
  v41 = a3;
  *a3 = 0LL;
  v5 = *((_QWORD *)a2 + 3);
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(v5 + 2 * v6) );
  TOCIndexByIdentifier = CQueryKnownGameList::GetTOCIndexByIdentifier(this, *((const unsigned __int16 **)a2 + 3), &v31);
  v8 = TOCIndexByIdentifier;
  if ( TOCIndexByIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x167,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)TOCIndexByIdentifier);
    return v8;
  }
  v10 = v43;
  v11 = 0LL;
  v39 = 0LL;
  LODWORD(v33) = 4096;
  v12 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, struct KnownGameList::IEnumerateEntries **, unsigned __int8 **))(*(_QWORD *)this + 96LL))(
          this,
          v31,
          v43,
          &v33);
  if ( v12 )
  {
    if ( v12 != -2147024774 )
    {
      if ( v12 >= 0 )
        goto LABEL_66;
      v13 = 368LL;
      goto LABEL_14;
    }
    v14 = operator new[]((unsigned int)v33, (const struct std::nothrow_t *)&std::nothrow);
    std::unique_ptr<unsigned short [0]>::reset(&v39, v14);
    v11 = v39;
    if ( !v39 )
    {
      v12 = -2147024882;
      v13 = 373LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_66;
    }
    v10 = (struct KnownGameList::IEnumerateEntries **)v39;
    v12 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, void *, unsigned __int8 **))(*(_QWORD *)this + 96LL))(
            this,
            v31,
            v39,
            &v33);
    if ( v12 < 0 )
    {
      v13 = 377LL;
      goto LABEL_14;
    }
  }
  v35 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                               (KnownGameList *)&v35,
                               v10,
                               (unsigned __int8 *)(unsigned int)v33);
  v12 = EnumerateEntriesInstance;
  if ( EnumerateEntriesInstance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17F,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)EnumerateEntriesInstance);
    goto LABEL_65;
  }
  v12 = 0;
  v16 = 0LL;
  v32 = 0LL;
  v17 = v35;
  while ( 1 )
  {
    if ( v16 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(KnownGameList *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v18 = (*(__int64 (__fastcall **)(__int64, KnownGameList **))(*(_QWORD *)v17 + 24LL))(v17, &v32);
    if ( v18 )
    {
      if ( v18 == 1 )
        goto LABEL_62;
      v28 = v41;
LABEL_61:
      if ( *v28 )
        goto LABEL_63;
LABEL_62:
      v12 = -2147023728;
      goto LABEL_63;
    }
    v40 = 0LL;
    v12 = (*(__int64 (__fastcall **)(KnownGameList *, KnownGameList **, unsigned int *))(*(_QWORD *)v32 + 24LL))(
            v32,
            &v40,
            &v37);
    if ( v12 < 0 )
    {
      v25 = 394LL;
      goto LABEL_58;
    }
    v19 = KnownGameList::StrCmpInsensitive(
            v40,
            (const unsigned __int16 *)v37,
            v5,
            (const unsigned __int16 *)(unsigned int)v6,
            (unsigned int)v30);
    v12 = 0;
    if ( v19 > 0 )
      goto LABEL_62;
    if ( !v19 )
      break;
LABEL_49:
    v16 = v32;
  }
  v12 = (*(__int64 (__fastcall **)(KnownGameList *, unsigned int *))(*(_QWORD *)v32 + 40LL))(v32, &v31);
  if ( v12 < 0 )
  {
    v25 = 409LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_63;
  }
  v20 = 0;
  if ( (_WORD)v31 )
  {
    while ( 1 )
    {
      v36 = 0LL;
      v30 = &v34;
      v12 = (*(__int64 (__fastcall **)(KnownGameList *, _QWORD, int *, KnownGameList **))(*(_QWORD *)v32 + 56LL))(
              v32,
              v20,
              &v38,
              &v36);
      if ( v12 < 0 )
        break;
      v12 = 0;
      if ( v38 )
      {
        if ( v38 == 1 )
        {
          v22 = 0;
          if ( !*((_DWORD *)a2 + 4) )
            goto LABEL_49;
          v23 = *((_QWORD *)a2 + 1);
          while ( *(_DWORD *)(v23 + 16LL * v22) != 1 )
          {
            if ( ++v22 >= *((_DWORD *)a2 + 4) )
              goto LABEL_49;
          }
        }
        else
        {
          if ( v38 != 2 )
          {
            v12 = -2147418113;
            v25 = 460LL;
            goto LABEL_58;
          }
          v22 = 0;
          if ( !*((_DWORD *)a2 + 4) )
            goto LABEL_49;
          v23 = *((_QWORD *)a2 + 1);
          while ( *(_DWORD *)(v23 + 16LL * v22) != 2 )
          {
            if ( ++v22 >= *((_DWORD *)a2 + 4) )
              goto LABEL_49;
          }
        }
      }
      else
      {
        v22 = 0;
        if ( !*((_DWORD *)a2 + 4) )
          goto LABEL_49;
        v23 = *((_QWORD *)a2 + 1);
        while ( *(_DWORD *)(v23 + 16LL * v22) )
        {
          if ( ++v22 >= *((_DWORD *)a2 + 4) )
            goto LABEL_49;
        }
      }
      v24 = *(_QWORD *)(v23 + 16LL * v22 + 8);
      if ( !v24 || !KnownGameList::StrStrInsensitive(v36, (const unsigned __int16 *)(unsigned int)v34, v24, v21) )
        goto LABEL_49;
      if ( ++v20 >= (unsigned __int16)v31 )
        goto LABEL_52;
    }
    v25 = 421LL;
    goto LABEL_58;
  }
LABEL_52:
  v34 = 0LL;
  v36 = v32;
  v26 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
          &v34,
          &v36);
  v12 = v26;
  if ( v26 >= 0 )
  {
    v28 = v41;
    *v41 = (struct KnownGameList::IGameEntry *)v34;
    v12 = 0;
    goto LABEL_61;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E8,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)(unsigned int)v26);
  v27 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v27 + 16LL))(v27);
  }
LABEL_63:
  v29 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(KnownGameList *))(*(_QWORD *)v29 + 16LL))(v29);
  }
LABEL_65:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
LABEL_66:
  operator delete[](v11);
  return (unsigned int)v12;
}
