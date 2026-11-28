/*
 * XREFs of ?InitGameConfigFromEntry@@YAJPEAUIGameEntry@KnownGameList@@PEAUKGLGameConfig@2@@Z @ 0x1802FA714
 * Callers:
 *     ?GetGameConfig@CGameEntry@@UEAAJPEAUKGLGameConfig@KnownGameList@@@Z @ 0x1802F9810 (-GetGameConfig@CGameEntry@@UEAAJPEAUKGLGameConfig@KnownGameList@@@Z.c)
 *     ?GetGameConfigFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAUKGLGameConfig@KnownGameList@@@Z @ 0x1802F9860 (-GetGameConfigFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAUKGLGameConfig@KnownGameList@@@Z.c)
 *     ?GetGameConfigFromPID@CQueryKnownGameList@@UEAAJKPEAUKGLGameConfig@KnownGameList@@@Z @ 0x1802F9920 (-GetGameConfigFromPID@CQueryKnownGameList@@UEAAJKPEAUKGLGameConfig@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InitGameConfigFromEntry(
        struct KnownGameList::IGameEntry *a1,
        struct KnownGameList::KGLGameConfig *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // esi
  int v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int16 v15; // [rsp+80h] [rbp+30h] BYREF
  __int16 v16; // [rsp+88h] [rbp+38h] BYREF

  *(_WORD *)((char *)a2 + 1) = 0;
  *(_BYTE *)a2 = 0;
  v4 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, unsigned __int16 *))(*(_QWORD *)a1 + 48LL))(
         a1,
         &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v9 = 0;
    if ( v15 )
    {
      while ( 1 )
      {
        v10 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, __int16 *, int *))(*(_QWORD *)a1 + 64LL))(
                a1,
                v9,
                &v16,
                &v12);
        v11 = v10;
        if ( v10 < 0 )
          break;
        switch ( v16 )
        {
          case 258:
            if ( v12 )
            {
              v5 = -2147418113;
              v7 = 1484LL;
              v6 = 2147549183LL;
              goto LABEL_3;
            }
            *((_BYTE *)a2 + 2) = v13 != 0;
            break;
          case 257:
            if ( v12 )
            {
              v5 = -2147418113;
              v7 = 1490LL;
              v6 = 2147549183LL;
              goto LABEL_3;
            }
            *(_BYTE *)a2 = v13 != 0;
            break;
          case 256:
            if ( v12 )
            {
              v5 = -2147418113;
              v7 = 1496LL;
              v6 = 2147549183LL;
              goto LABEL_3;
            }
            *((_BYTE *)a2 + 1) = v13 != 0;
            break;
        }
        if ( ++v9 >= v15 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C8,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    v6 = (unsigned int)v4;
    v7 = 1473LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v6);
    return v5;
  }
}
