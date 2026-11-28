/*
 * XREFs of ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_NPEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x180154A6C
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180155690 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_NPEAK@Z @ 0x18003EAA0 (-IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_NPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetTitleIdFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4Enum@GameType@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1802F7644 (-GetTitleIdFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4Enum@GameType@ExecutionModel@@PEAVS.c)
 */

__int64 __fastcall IsGameManager::CheckGameConfigStoreForIsGameFromProcessId(
        IsGameManager *this,
        unsigned int a2,
        bool *a3,
        unsigned int *a4,
        struct _GUID *a5,
        HSTRING *a6)
{
  int IsEnabledInGameConfigStore; // ebx
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  int TitleIdFromGameConfigStore; // eax
  unsigned int v16; // eax
  unsigned int v17[4]; // [rsp+30h] [rbp-40h] BYREF
  struct _GUID v18; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID v19; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v17[0] = 0;
  *a3 = 0;
  v19 = (struct _GUID)xmmword_18067B8D8;
  *a5 = (struct _GUID)xmmword_18067B8D8;
  *a4 = 0;
  if ( *a6 )
  {
    WindowsDeleteString(*a6);
    *a6 = 0LL;
  }
  IsEnabledInGameConfigStore = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _GUID *))(**((_QWORD **)this + 2) + 32LL))(
                                 *((_QWORD *)this + 2),
                                 a2,
                                 &v19);
  if ( IsEnabledInGameConfigStore >= 0 )
  {
    v18 = v19;
    IsEnabledInGameConfigStore = IsGameManager::IsEnabledInGameConfigStore(this, &v18, a3, v17);
    if ( IsEnabledInGameConfigStore >= 0 )
    {
      if ( !v17[0] )
      {
        v13 = *((_QWORD *)this + 2);
        v17[0] = 1;
        v18 = v19;
        v14 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, _QWORD, unsigned int *, int))(*(_QWORD *)v13 + 72LL))(
                v13,
                &v18,
                0LL,
                v17,
                4);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2FE,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v14);
      }
      v18 = v19;
      TitleIdFromGameConfigStore = IsGameManager::GetTitleIdFromGameConfigStore(this, &v18, v12, a6);
      if ( TitleIdFromGameConfigStore < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x303,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)TitleIdFromGameConfigStore);
      v16 = v17[0];
      *a5 = v19;
      *a4 = v16;
    }
  }
  return (unsigned int)IsEnabledInGameConfigStore;
}
