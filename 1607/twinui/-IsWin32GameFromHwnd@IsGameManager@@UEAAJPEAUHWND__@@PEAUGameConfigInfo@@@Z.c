/*
 * XREFs of ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180155690
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180091778 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckWin32AppBlocked@IsGameManager@@AEAAJKPEA_N@Z @ 0x180154298 (-CheckWin32AppBlocked@IsGameManager@@AEAAJKPEA_N@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_NPEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x180154A6C (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_NPEAKPEAU_GUID@@PEAVString@.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@@Z @ 0x180154B14 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::IsWin32GameFromHwnd(IsGameManager *this, HWND hWnd, struct GameConfigInfo *a3)
{
  bool *v3; // rsi
  IsGameManager *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // edi
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  unsigned int v14[4]; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v15; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v17; // [rsp+80h] [rbp+30h] BYREF
  DWORD dwProcessId; // [rsp+88h] [rbp+38h] BYREF

  dwProcessId = 0;
  v3 = (bool *)a3 + 1;
  v14[0] = 0;
  *(_BYTE *)a3 = 0;
  *((_BYTE *)a3 + 1) = 0;
  v15 = (struct _GUID)xmmword_18067B8D8;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v7 = IsGameManager::CheckWin32AppBlocked(v6, dwProcessId, v3);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD8,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  else
  {
    if ( *v3 )
      return 0LL;
    v9 = IsGameManager::CheckGameConfigStoreForIsGameFromProcessId(
           this,
           dwProcessId,
           (bool *)a3,
           v14,
           &v15,
           (HSTRING *)a3 + 1);
    if ( v9 < 0 )
    {
      if ( (int)IsGameManager::CheckKGLForIsGameFromProcessId(
                  this,
                  dwProcessId,
                  &v15,
                  v14[0],
                  (bool *)&v17,
                  (struct GameConfigInfo *)((char *)a3 + 8)) >= 0 )
      {
        v9 = 0;
        *(_BYTE *)a3 = v17;
      }
      if ( v9 < 0 )
        *(_BYTE *)a3 = 0;
      return 0LL;
    }
    v11 = *((_QWORD *)this + 2);
    v17 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, __int64, int *, int))(*(_QWORD *)v11 + 72LL))(
            v11,
            &v15,
            14LL,
            &v17,
            4);
    v13 = v12;
    if ( v12 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEA,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v12);
    return v13;
  }
}
