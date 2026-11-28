/*
 * XREFs of ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x1801548E8
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180155490 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_NPEAK@Z @ 0x18003EAA0 (-IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_NPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::CheckGameConfigStoreForIsGameFromAppId(
        IsGameManager *this,
        const unsigned __int16 *a2,
        bool *a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  int IsEnabledInGameConfigStore; // ebx
  unsigned int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13[4]; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v14; // [rsp+40h] [rbp-38h] BYREF
  struct _GUID v15; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]

  v13[0] = 0;
  *a3 = 0;
  v15 = (struct _GUID)xmmword_18067B8D8;
  *a4 = (struct _GUID)xmmword_18067B8D8;
  *a5 = 0;
  IsEnabledInGameConfigStore = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct _GUID *))(**((_QWORD **)this + 2) + 40LL))(
                                 *((_QWORD *)this + 2),
                                 a2,
                                 &v15);
  if ( IsEnabledInGameConfigStore >= 0 )
  {
    v14 = v15;
    IsEnabledInGameConfigStore = IsGameManager::IsEnabledInGameConfigStore(this, &v14, a3, v13);
    if ( IsEnabledInGameConfigStore >= 0 )
    {
      if ( !v13[0] )
      {
        v11 = *((_QWORD *)this + 2);
        v13[0] = 1;
        v14 = v15;
        v12 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, _QWORD, unsigned int *, int))(*(_QWORD *)v11 + 72LL))(
                v11,
                &v14,
                0LL,
                v13,
                4);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x346,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v12);
      }
      v10 = v13[0];
      *a4 = v15;
      *a5 = v10;
    }
  }
  return (unsigned int)IsEnabledInGameConfigStore;
}
