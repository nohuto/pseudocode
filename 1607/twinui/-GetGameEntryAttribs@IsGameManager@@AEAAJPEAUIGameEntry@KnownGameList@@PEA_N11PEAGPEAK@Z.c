/*
 * XREFs of ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11PEAGPEAK@Z @ 0x1802F7060
 * Callers:
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1802F7850 (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1802F8D8C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::GetGameEntryAttribs(
        IsGameManager *this,
        struct KnownGameList::IGameEntry *a2,
        bool *a3,
        bool *a4,
        bool *a5,
        wchar_t *Buffer,
        unsigned int *a7)
{
  bool *v7; // rax
  unsigned int v8; // esi
  unsigned int v12; // edi
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r9
  unsigned int *v18; // r14
  int v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  unsigned int v21; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  IsGameManager *v23; // [rsp+90h] [rbp+40h] BYREF
  __int16 v24; // [rsp+98h] [rbp+48h] BYREF

  v23 = this;
  v7 = a5;
  v8 = 0;
  *a3 = 0;
  *a4 = 0;
  *v7 = 0;
  v12 = 0;
  *Buffer = 0;
  v13 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, IsGameManager **))(*(_QWORD *)a2 + 48LL))(
          a2,
          &v23);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v18 = a7;
    if ( !(_WORD)v23 )
    {
LABEL_21:
      *v18 = v12;
      return 0LL;
    }
    while ( 1 )
    {
      v13 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, __int16 *, int *))(*(_QWORD *)a2 + 64LL))(
              a2,
              v8,
              &v24,
              &v19);
      v14 = v13;
      if ( v13 < 0 )
        break;
      switch ( v24 )
      {
        case 258:
          if ( v19 )
          {
            v14 = -2147418113;
            v15 = 1711LL;
            v16 = 2147549183LL;
            goto LABEL_4;
          }
          *a3 = (_DWORD)v20 != 0;
          break;
        case 257:
          if ( v19 )
          {
            v14 = -2147418113;
            v15 = 1717LL;
            v16 = 2147549183LL;
            goto LABEL_4;
          }
          *a4 = (_DWORD)v20 != 0;
          break;
        case 256:
          if ( v19 )
          {
            v14 = -2147418113;
            v15 = 1723LL;
            v16 = 2147549183LL;
            goto LABEL_4;
          }
          *a5 = (_DWORD)v20 != 0;
          break;
        case 1:
          if ( v19 != 1 )
          {
            v14 = -2147418113;
            v15 = 1729LL;
            v16 = 2147549183LL;
            goto LABEL_4;
          }
          v14 = StringCchPrintfW(Buffer, *v18, L"%*s", (unsigned __int64)v21 >> 1, v20);
          if ( v14 < 0 )
          {
            v16 = (unsigned int)v14;
            v15 = 1731LL;
            goto LABEL_4;
          }
          v12 = v21 >> 1;
          break;
      }
      if ( ++v8 >= (unsigned __int16)v23 )
        goto LABEL_21;
    }
    v15 = 1707LL;
  }
  else
  {
    v15 = 1700LL;
  }
  v16 = (unsigned int)v13;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v16);
  return (unsigned int)v14;
}
