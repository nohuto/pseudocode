/*
 * XREFs of ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_NPEAK@Z @ 0x18003EAA0
 * Callers:
 *     ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x1801548E8 (-CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_NPEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x180154A6C (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_NPEAKPEAU_GUID@@PEAVString@.c)
 * Callees:
 *     ?IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SAXPEBG@Z @ 0x18003ED1C (-IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::IsEnabledInGameConfigStore(
        IsGameManager *this,
        struct _GUID *a2,
        bool *a3,
        unsigned int *a4)
{
  __int128 v4; // xmm0
  __int64 v7; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 *v12; // rcx
  __int128 v13; // xmm0
  __int64 v14; // rax
  const WCHAR *v15; // rcx
  bool v16; // bl
  __int64 *v17; // rcx
  __int128 v18; // xmm0
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  __int64 v23; // rdx
  __int64 *v24; // rcx
  __int128 v25; // xmm0
  __int64 v26; // rax
  __int128 v27; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v29; // [rsp+70h] [rbp+30h] BYREF
  int v30; // [rsp+78h] [rbp+38h] BYREF

  v4 = (__int128)*a2;
  *a3 = 0;
  *a4 = 0;
  v7 = *((_QWORD *)this + 2);
  v29 = 4;
  v27 = v4;
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, int *))(*(_QWORD *)v7 + 64LL))(v7, &v27, 9LL, &v30);
  v11 = v10;
  if ( v10 < 0 )
  {
    v23 = 1010LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v10,
      (int)&v29);
    return v11;
  }
  if ( !v30 )
  {
    v15 = (const WCHAR *)L"Disabled by User";
    goto LABEL_6;
  }
  v12 = (__int64 *)*((_QWORD *)this + 2);
  v13 = (__int128)*a2;
  v29 = 4;
  v14 = *v12;
  v27 = v13;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64, int *))(v14 + 64))(v12, &v27, 11LL, &v30);
  v11 = v10;
  if ( v10 < 0 )
  {
    v23 = 1023LL;
    goto LABEL_11;
  }
  if ( v30 )
  {
    v15 = L"Disabled by Publisher";
LABEL_6:
    v16 = 0;
    GameDVRTraceProvider::IsGameManager_GameDVR_Disabled(v15);
    goto LABEL_7;
  }
  v24 = (__int64 *)*((_QWORD *)this + 2);
  v25 = (__int128)*a2;
  v29 = 4;
  v26 = *v24;
  v27 = v25;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64, int *))(v26 + 64))(v24, &v27, 12LL, &v30);
  v11 = v10;
  if ( v10 < 0 )
  {
    v23 = 1037LL;
    goto LABEL_11;
  }
  if ( v30 )
  {
    v15 = (const WCHAR *)L"Restricted";
    goto LABEL_6;
  }
  v16 = 1;
LABEL_7:
  v17 = (__int64 *)*((_QWORD *)this + 2);
  v18 = (__int128)*a2;
  v29 = 4;
  v19 = *v17;
  v27 = v18;
  v20 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD, unsigned int *))(v19 + 64))(v17, &v27, 0LL, a4);
  v21 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x418,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v20,
      (int)&v29);
    return v21;
  }
  else
  {
    *a3 = v16;
    return 0LL;
  }
}
