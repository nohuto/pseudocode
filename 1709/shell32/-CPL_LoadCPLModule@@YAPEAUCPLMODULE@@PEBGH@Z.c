/*
 * XREFs of ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1800E1188
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E0A8C (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x180206068 (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18033D7A8 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_GetCplInitEvent@@YAPEAXXZ @ 0x1800E1394 (-_GetCplInitEvent@@YAPEAXXZ.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1800E13DC (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1800E15C8 (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1800E16D0 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

struct CPLMODULE *__fastcall CPL_LoadCPLModule(const unsigned __int16 *a1, unsigned int a2)
{
  struct CPLMODULE *v4; // rsi
  HANDLE v5; // rax
  HANDLE v6; // rdi
  void *v7; // rbx
  void *v8; // rdi
  HMODULE LibraryW; // r14
  struct CPLMODULE *v10; // rax
  void *CplInitEvent; // rax
  HANDLE v13; // rcx
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  HMODULE hLibModule; // [rsp+38h] [rbp-C8h] BYREF
  DWORD CurrentProcessId; // [rsp+40h] [rbp-C0h]
  HANDLE hObject; // [rsp+48h] [rbp-B8h]
  ACTCTXW pActCtx; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR Cookie; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF

  v4 = 0LL;
  if ( (int)StringCchPrintfW(pszPath, 260LL, L"%s.manifest", a1) < 0 )
    return v4;
  CurrentProcessId = GetCurrentProcessId();
  hObject = OpenProcess(0x100000u, 0, CurrentProcessId);
  if ( !hObject )
    return v4;
  memset_0(&pActCtx.dwFlags, 0, 0x34uLL);
  pActCtx.cbSize = 56;
  if ( PathFileExistsW(pszPath) )
  {
    pActCtx.dwFlags = 0;
    pActCtx.lpSource = pszPath;
    goto LABEL_7;
  }
  pActCtx.dwFlags = 8;
  pActCtx.lpSource = a1;
  pActCtx.lpResourceName = (LPCWSTR)123;
  v5 = CreateActCtxW(&pActCtx);
  v6 = v5;
  if ( v5 == (HANDLE)-1LL )
  {
    pActCtx.lpResourceName = (LPCWSTR)124;
    v5 = CreateActCtxW(&pActCtx);
    if ( v5 == (HANDLE)-1LL )
    {
      pActCtx.lpResourceName = (LPCWSTR)2;
LABEL_7:
      v5 = CreateActCtxW(&pActCtx);
      v6 = v5;
    }
  }
  v7 = 0LL;
  if ( v6 != (HANDLE)-1LL )
    v7 = v6;
  v8 = 0LL;
  if ( v5 != (HANDLE)-1LL )
    v8 = v5;
  Cookie = 0LL;
  ActivateActCtx(v7, &Cookie);
  if ( (unsigned int)ApphelpCheckExe(a1, a2, 1LL) )
  {
    LibraryW = LoadLibraryW(a1);
    hLibModule = LibraryW;
  }
  else
  {
    LibraryW = 0LL;
    hLibModule = 0LL;
  }
  if ( Cookie )
    DeactivateActCtx(0, Cookie);
  if ( !LibraryW )
  {
    if ( v8 && v8 != v7 )
      ReleaseActCtx(v8);
    if ( v7 )
      ReleaseActCtx(v7);
    v13 = hObject;
    goto LABEL_40;
  }
  v14 = 0;
  v10 = _FindOrAddCPLModuleInList((const struct MINST *)&hLibModule, a1, 1, v7, v8, &v14);
  v4 = v10;
  if ( !v10 || !v14 )
  {
    ActivateActCtx(v7, &Cookie);
    FreeLibrary(hLibModule);
    if ( Cookie )
      DeactivateActCtx(0, Cookie);
    if ( v8 && v8 != v7 )
      ReleaseActCtx(v8);
    if ( v7 )
      ReleaseActCtx(v7);
    v13 = hObject;
LABEL_40:
    CloseHandle(v13);
    return v4;
  }
  if ( !(unsigned int)_InitializeCPLModule(v10) )
  {
    CPL_ReleaseModuleReference(v4);
    v4 = 0LL;
  }
  CplInitEvent = _GetCplInitEvent();
  if ( CplInitEvent )
    SetEvent(CplInitEvent);
  return v4;
}
