/*
 * XREFs of ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ @ 0x180155260
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180155580 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z @ 0x18011A4E0 (-GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1801508B0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x180156EA0 (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x1801951C4 (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x18019E278 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Instance@BroadcastDVRTraceProvider@@KAPEAV1@XZ @ 0x1801A21DC (-Instance@BroadcastDVRTraceProvider@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1802F80E8 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1802F8D8C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::LoadKGLFromGameDVRFolder(IsGameManager *this)
{
  unsigned int *v2; // rsi
  int v3; // r13d
  int KnownFolderSubFolder; // eax
  unsigned int v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  struct KnownGameList::IQueryKnownGameList **v7; // rbx
  CQueryKnownGameList **v8; // r15
  const unsigned __int16 *v9; // r8
  int QueryKnownGameListInstance; // eax
  CQueryKnownGameList *v11; // rcx
  __int64 (__fastcall *v12)(CQueryKnownGameList *, unsigned int *); // rax
  signed int v13; // eax
  __int64 v14; // rdi
  const struct _TlgProvider_t *v15; // rcx
  const struct _TlgProvider_t *v16; // rcx
  __int64 v18; // rdx
  int updated; // eax
  int v20; // eax
  int v21; // [rsp+38h] [rbp-69h] BYREF
  HSTRING string; // [rsp+40h] [rbp-61h] BYREF
  HSTRING v23; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v24[2]; // [rsp+50h] [rbp-51h] BYREF
  char v25; // [rsp+60h] [rbp-41h]
  __int64 v26; // [rsp+68h] [rbp-39h]
  __int128 v27; // [rsp+70h] [rbp-31h] BYREF
  _BYTE pData[28]; // [rsp+88h] [rbp-19h] BYREF
  char v29[4]; // [rsp+A4h] [rbp+3h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+7h]
  int v31; // [rsp+B0h] [rbp+Fh]
  int v32; // [rsp+B4h] [rbp+13h]
  __int64 v33; // [rsp+B8h] [rbp+17h]
  int v34; // [rsp+C0h] [rbp+1Fh]
  int v35; // [rsp+C4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v26 = -2LL;
  v21 = 0;
  v23 = 0LL;
  string = 0LL;
  v2 = (unsigned int *)((char *)this + 76);
  v3 = *((_DWORD *)this + 19);
  *(_QWORD *)&v27 = this;
  *((_QWORD *)&v27 + 1) = &v21;
  wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v24, &v27);
  KnownFolderSubFolder = GetKnownFolderSubFolder(
                           (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
                           L"Microsoft\\GameDVR",
                           0LL,
                           (struct Windows::Internal::String *)&string);
  v5 = KnownFolderSubFolder;
  if ( KnownFolderSubFolder < 0 )
  {
    v18 = 392LL;
    goto LABEL_33;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CreateDirectoryW(StringRawBuffer, 0LL);
  KnownFolderSubFolder = GetKnownFolderSubFolder(
                           (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
                           L"Microsoft\\GameDVR\\KnownGameList.bin",
                           0LL,
                           (struct Windows::Internal::String *)&v23);
  v5 = KnownFolderSubFolder;
  if ( KnownFolderSubFolder < 0 )
  {
    v18 = 399LL;
    goto LABEL_33;
  }
  v7 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer(v23, 0LL);
  v8 = (CQueryKnownGameList **)((char *)this + 24);
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease((char *)this + 24);
  QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance(
                                 (IsGameManager *)((char *)this + 24),
                                 v7,
                                 v9);
  v21 = QueryKnownGameListInstance;
  if ( (unsigned int)(QueryKnownGameListInstance + 2147024894) > 1 )
  {
    if ( QueryKnownGameListInstance >= 0 )
    {
LABEL_5:
      v11 = *v8;
      v12 = *(__int64 (__fastcall **)(CQueryKnownGameList *, unsigned int *))(*(_QWORD *)*v8 + 80LL);
      if ( v12 == CQueryKnownGameList::GetContentRevision )
        CQueryKnownGameList::GetContentRevision(v11, v2);
      else
        v12(v11, v2);
      if ( v3 == *v2 )
      {
LABEL_8:
        v13 = SHRegSetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                L"KGLRevision",
                *v2);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1B3,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v13);
        goto LABEL_10;
      }
      updated = IsGameManager::UpdateGameConfigStoreFromKGL(this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A3,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)updated);
      v20 = IsGameManager::ScanKGLForFSECompat(this);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A5,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v20);
      KnownFolderSubFolder = (*(__int64 (__fastcall **)(CQueryKnownGameList *, __int128 *))(*(_QWORD *)*v8 + 72LL))(
                               *v8,
                               &v27);
      v5 = KnownFolderSubFolder;
      if ( KnownFolderSubFolder >= 0 )
      {
        if ( DWORD1(v27) < 2 )
          goto LABEL_8;
        KnownFolderSubFolder = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _BYTE *))(*(_QWORD *)*v8 + 104LL))(
                                 *v8,
                                 pData);
        v5 = KnownFolderSubFolder;
        if ( KnownFolderSubFolder >= 0 )
        {
          KnownFolderSubFolder = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 2) + 88LL))(
                                   *((_QWORD *)this + 2),
                                   2LL,
                                   v29);
          v5 = KnownFolderSubFolder;
          if ( KnownFolderSubFolder >= 0 )
            goto LABEL_8;
          v18 = 431LL;
        }
        else
        {
          v18 = 429LL;
        }
      }
      else
      {
        v18 = 423LL;
      }
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)KnownFolderSubFolder);
      goto LABEL_11;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x195,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)QueryKnownGameListInstance);
    QueryKnownGameListInstance = v21;
  }
  if ( QueryKnownGameListInstance >= 0 )
    goto LABEL_5;
LABEL_10:
  v5 = 0;
LABEL_11:
  if ( v25 )
  {
    v25 = 0;
    v14 = v24[0] + 76LL;
    v15 = (const struct _TlgProvider_t *)*((_QWORD *)BroadcastDVRTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v15 > 5u )
    {
      if ( TlgKeywordOn(v15, 0x400000000000uLL) )
      {
        v30 = v14;
        v31 = 4;
        v32 = 0;
        v33 = v24[1];
        v34 = 4;
        v35 = 0;
        TlgWrite(v16, &unk_180684A6F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  Windows::Internal::String::~String((Windows::Internal::String *)&string);
  Windows::Internal::String::~String((Windows::Internal::String *)&v23);
  return v5;
}
