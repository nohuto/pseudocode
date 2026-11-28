/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1802F8D8C
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ @ 0x180155260 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@_K@Z @ 0x1802F6B70 (--$make_unique_nothrow@$$BY0A@E@wil@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@wistd@.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x1802F6C38 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 *     ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x1802F6DB8 (-CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11PEAGPEAK@Z @ 0x1802F7060 (-GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11PEAGPEAK@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z @ 0x1802F7DB4 (-IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x1802F7EA0 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z @ 0x1802F7F8C (-IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1802F856C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(IsGameManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  char *v5; // rdi
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // r12d
  int *v10; // rbx
  int *v11; // r14
  int v12; // r15d
  void **unique; // rax
  int *v14; // r14
  IsGameManager *v15; // rcx
  int v16; // eax
  int v17; // r14d
  int GameEntryAttribs; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  bool v21; // al
  int v22; // eax
  int v23; // r9d
  int updated; // eax
  int v25; // r14d
  struct KnownGameList::IGameEntry *v26; // rcx
  struct KnownGameList::IGameEntry *v27; // rcx
  bool v28[8]; // [rsp+48h] [rbp-C0h] BYREF
  struct KnownGameList::IGameEntry *v29; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v30[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v31[3]; // [rsp+60h] [rbp-A8h] BYREF
  int *v32; // [rsp+78h] [rbp-90h] BYREF
  char *v33; // [rsp+80h] [rbp-88h] BYREF
  void *v34[2]; // [rsp+88h] [rbp-80h] BYREF
  wchar_t Buffer[264]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v36[1024]; // [rsp+2A8h] [rbp+1A0h] BYREF
  IsGameManager *retaddr; // [rsp+6E0h] [rbp+5D8h]

  v34[1] = (void *)-2LL;
  *(_DWORD *)&v28[4] = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, bool *))(**((_QWORD **)this + 2) + 48LL))(
         *((_QWORD *)this + 2),
         0LL,
         &v28[4]);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50E,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  result = *(unsigned int *)&v28[4];
  if ( *(_DWORD *)&v28[4] )
  {
    wil::make_unique_nothrow<_GUID [0]>(&v33, *(unsigned int *)&v28[4]);
    v5 = v33;
    if ( !v33 )
    {
      v3 = -2147024882;
      v6 = 2147942414LL;
      v7 = 1304LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)v6);
      goto LABEL_51;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, char *, bool *))(**((_QWORD **)this + 2) + 48LL))(
           *((_QWORD *)this + 2),
           v33,
           &v28[4]);
    v3 = v8;
    if ( v8 < 0 )
    {
      v6 = (unsigned int)v8;
      v7 = 1306LL;
      goto LABEL_8;
    }
    v9 = 0;
    if ( !*(_DWORD *)&v28[4] )
    {
LABEL_50:
      v3 = 0;
      goto LABEL_51;
    }
    while ( 1 )
    {
      v29 = 0LL;
      v30[0] = 1024;
      v10 = 0LL;
      v32 = 0LL;
      v11 = (int *)v36;
      v31[0] = 16LL * v9;
      *(_OWORD *)&v31[1] = *(_OWORD *)&v5[v31[0]];
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _BYTE *, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
              *((_QWORD *)this + 2),
              &v31[1],
              v36,
              v30);
      if ( v12 == -2147024662 )
      {
        unique = (void **)wil::make_unique_nothrow<unsigned char [0]>(v34, v30[0]);
        if ( &v32 != (int **)unique )
        {
          v14 = (int *)*unique;
          *unique = 0LL;
          if ( v14 )
          {
            operator delete[](0LL);
            v10 = v14;
            v32 = v14;
          }
        }
        operator delete[](v34[0]);
        if ( !v10 )
        {
          v3 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x52B,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)0x8007000ELL);
          operator delete[](0LL);
          v27 = v29;
          if ( v29 )
          {
            v29 = 0LL;
            (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v27 + 16LL))(v27);
          }
LABEL_51:
          operator delete[](v5);
          return v3;
        }
        v11 = v10;
        *(_OWORD *)&v31[1] = *(_OWORD *)&v5[v31[0]];
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, int *, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
                *((_QWORD *)this + 2),
                &v31[1],
                v10,
                v30);
      }
      if ( v12 >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x530,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v12);
      GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_GetError(v12);
      operator delete[](v10);
LABEL_44:
      v26 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v26 + 16LL))(v26);
      }
      if ( ++v9 >= *(_DWORD *)&v28[4] )
        goto LABEL_50;
    }
    if ( (*(int (__fastcall **)(_QWORD, int *, struct KnownGameList::IGameEntry **))(**((_QWORD **)this + 3) + 64LL))(
           *((_QWORD *)this + 3),
           v11,
           &v29) < 0 )
    {
      if ( (unsigned int)*v11 > 2 )
      {
        *(_OWORD *)&v31[1] = *(_OWORD *)&v5[v31[0]];
        v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 2) + 8LL))(
                *((_QWORD *)this + 2),
                &v31[1]);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x548,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v16);
          GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v17);
        }
      }
      goto LABEL_43;
    }
    v30[1] = 260;
    GameEntryAttribs = IsGameManager::GetGameEntryAttribs(v15, v29, &v28[3], &v28[2], &v28[1], Buffer, &v30[1]);
    v19 = retaddr;
    if ( GameEntryAttribs < 0 )
    {
      v20 = 1370LL;
LABEL_35:
      wil::details::in1diag3::_Log_Hr(
        v19,
        (void *)v20,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)GameEntryAttribs);
      goto LABEL_43;
    }
    v21 = 1;
    v28[0] = 1;
    if ( !v30[1] )
      goto LABEL_32;
    v22 = IsGameManager::CompareOSVersion(retaddr, Buffer, v30[1], v28);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x563,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v22);
    v21 = v28[0];
    if ( v28[0] || (unsigned int)*v11 <= 1 )
    {
LABEL_32:
      if ( v28[1] || (v11[8] & 0x20) == 0 )
      {
        if ( v21 )
        {
          v23 = *v11;
          if ( (unsigned int)*v11 < *((_DWORD *)this + 19)
            || v28[2] != ((*((unsigned __int8 *)v11 + 32) >> 3) & 1)
            || v28[1] != ((*((unsigned __int8 *)v11 + 32) >> 1) & 1)
            || v28[3] != ((*((unsigned __int8 *)v11 + 32) >> 2) & 1) )
          {
            *(_OWORD *)&v31[1] = *(_OWORD *)&v5[v31[0]];
            updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                        this,
                        v29,
                        (struct _GUID *)&v31[1],
                        v23,
                        (v11[8] & 0x20) != 0,
                        0LL);
            v25 = updated;
            if ( updated < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x584,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)updated);
              GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError(v25);
            }
          }
        }
        goto LABEL_43;
      }
      *(_OWORD *)&v31[1] = *(_OWORD *)&v5[v31[0]];
      GameEntryAttribs = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 2) + 8LL))(
                           *((_QWORD *)this + 2),
                           &v31[1]);
      v19 = retaddr;
      if ( GameEntryAttribs < 0 )
      {
        v20 = 1399LL;
        goto LABEL_35;
      }
    }
    else
    {
      *(_OWORD *)&v31[1] = *(_OWORD *)&v5[v31[0]];
      GameEntryAttribs = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 2) + 8LL))(
                           *((_QWORD *)this + 2),
                           &v31[1]);
      v19 = retaddr;
      if ( GameEntryAttribs < 0 )
      {
        v20 = 1390LL;
        goto LABEL_35;
      }
    }
LABEL_43:
    operator delete[](v10);
    goto LABEL_44;
  }
  return result;
}
