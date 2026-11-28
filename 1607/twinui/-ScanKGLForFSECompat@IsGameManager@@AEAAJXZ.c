/*
 * XREFs of ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1802F80E8
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ @ 0x180155260 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x180177E34 (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAAXPEAG@Z @ 0x1801A2AFC (-reset@-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@QEAAXPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1802F856C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::ScanKGLForFSECompat(IsGameManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // r14d
  __int64 v5; // rdx
  unsigned int v7; // r12d
  unsigned int v8; // r15d
  struct KnownGameList::IEnumerateEntries **v9; // rdi
  void *v10; // rbx
  int EnumerateEntriesInstance; // eax
  unsigned int v12; // esi
  void *v13; // rax
  __int64 v14; // rdi
  struct KnownGameList::IGameEntry *v15; // rcx
  int v16; // eax
  struct KnownGameList::IGameEntry *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9
  struct KnownGameList::IGameEntry *v20; // rcx
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  struct KnownGameList::IGameEntry *v22; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 *v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  void *v26; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v27[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v28; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v29[8]; // [rsp+88h] [rbp-80h] BYREF
  int v30; // [rsp+90h] [rbp-78h]
  _BYTE v31[16]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v32; // [rsp+B0h] [rbp-58h]
  unsigned int v33; // [rsp+B4h] [rbp-54h]
  struct KnownGameList::IEnumerateEntries *v34[128]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F0h] [rbp+3E8h]

  v27[1] = -2LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 3) + 80LL))(*((_QWORD *)this + 3), v27);
  v3 = v2;
  v4 = 0;
  if ( v2 < 0 )
  {
    v5 = 447LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 72LL))(*((_QWORD *)this + 3), v31);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 449LL;
    goto LABEL_3;
  }
  v7 = v32 / v33;
  v8 = 0;
  if ( !(v32 / v33) )
    return 0LL;
  while ( 2 )
  {
    v24 = 0LL;
    v22 = 0LL;
    v9 = v34;
    LODWORD(v23) = 1024;
    v10 = 0LL;
    v26 = 0LL;
    EnumerateEntriesInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct KnownGameList::IEnumerateEntries **, unsigned __int8 **))(**((_QWORD **)this + 3) + 96LL))(
                                 *((_QWORD *)this + 3),
                                 v8,
                                 v34,
                                 &v23);
    v12 = EnumerateEntriesInstance;
    if ( !EnumerateEntriesInstance || EnumerateEntriesInstance == -2147024774 )
    {
      if ( EnumerateEntriesInstance != -2147024774 )
        goto LABEL_12;
      v13 = operator new[]((unsigned int)v23, (const struct std::nothrow_t *)&std::nothrow);
      std::unique_ptr<unsigned short [0]>::reset(&v26, v13);
      v10 = v26;
      if ( !v26 )
      {
        v12 = -2147024882;
        v19 = 2147942414LL;
        v18 = 471LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)v19);
        goto LABEL_39;
      }
      v9 = (struct KnownGameList::IEnumerateEntries **)v26;
      EnumerateEntriesInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, unsigned __int8 **))(**((_QWORD **)this + 3) + 96LL))(
                                   *((_QWORD *)this + 3),
                                   v8,
                                   v26,
                                   &v23);
      v12 = EnumerateEntriesInstance;
      if ( EnumerateEntriesInstance < 0 )
      {
        v18 = 474LL;
      }
      else
      {
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                                     (KnownGameList *)&v24,
                                     v9,
                                     (unsigned __int8 *)(unsigned int)v23);
        v12 = EnumerateEntriesInstance;
        if ( EnumerateEntriesInstance >= 0 )
        {
          v14 = v24;
          while ( 1 )
          {
            v15 = v22;
            if ( v22 )
            {
              v22 = 0LL;
              (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v15 + 16LL))(v15);
            }
            if ( (*(unsigned int (__fastcall **)(__int64, struct KnownGameList::IGameEntry **))(*(_QWORD *)v14 + 24LL))(
                   v14,
                   &v22) )
            {
              break;
            }
            EnumerateEntriesInstance = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, __int64 *))(*(_QWORD *)v22 + 48LL))(
                                         v22,
                                         &v21);
            v12 = EnumerateEntriesInstance;
            if ( EnumerateEntriesInstance < 0 )
            {
              v18 = 483LL;
              goto LABEL_37;
            }
            if ( (_WORD)v21 )
            {
              while ( 1 )
              {
                v16 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, __int64 *, _BYTE *))(*(_QWORD *)v22 + 64LL))(
                        v22,
                        v4,
                        &v25,
                        v29);
                v12 = v16;
                if ( v16 < 0 )
                  break;
                if ( (_WORD)v25 == 256 && v30 == 1 )
                {
                  v28 = xmmword_18067B8D8;
                  IsGameManager::UpdateGameConfigStoreFromKGL(this, v22, (struct _GUID *)&v28, 0, 1, 0LL);
                }
                if ( ++v4 >= (unsigned __int16)v21 )
                  goto LABEL_14;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1EA,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)v16);
              goto LABEL_39;
            }
LABEL_14:
            v4 = 0;
          }
          operator delete[](v10);
          v17 = v22;
          if ( v22 )
          {
            v22 = 0LL;
            (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v17 + 16LL))(v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          if ( ++v8 < v7 )
            continue;
          return 0LL;
        }
        v18 = 477LL;
      }
LABEL_37:
      v19 = (unsigned int)EnumerateEntriesInstance;
      goto LABEL_38;
    }
    break;
  }
  if ( EnumerateEntriesInstance < 0 )
  {
    v18 = 466LL;
    goto LABEL_37;
  }
LABEL_39:
  operator delete[](v10);
  v20 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return v12;
}
