/*
 * XREFs of ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x18013AB34
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18013A720 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x1802B604C (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D2194 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_GetCplInitEvent@@YAPEAXXZ @ 0x18013AD4C (-_GetCplInitEvent@@YAPEAXXZ.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18013AD9C (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x18013AF90 (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x18013B0A0 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

struct CPLMODULE *__fastcall CPL_LoadCPLModule(const unsigned __int16 *a1, unsigned int a2)
{
  struct CPLMODULE *v4; // rsi
  HANDLE v5; // rbx
  HANDLE v6; // rdi
  HMODULE LibraryW; // r14
  struct CPLMODULE *v8; // rax
  void *CplInitEvent; // rax
  HANDLE v11; // rcx
  int v12; // [rsp+30h] [rbp-D0h] BYREF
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
LABEL_7:
    v6 = CreateActCtxW(&pActCtx);
    v5 = v6;
    if ( v6 != (HANDLE)-1LL )
      goto LABEL_8;
    goto LABEL_21;
  }
  pActCtx.dwFlags = 8;
  pActCtx.lpSource = a1;
  pActCtx.lpResourceName = (LPCWSTR)123;
  v5 = CreateActCtxW(&pActCtx);
  v6 = v5;
  if ( v5 != (HANDLE)-1LL )
    goto LABEL_8;
  pActCtx.lpResourceName = (LPCWSTR)124;
  v6 = CreateActCtxW(&pActCtx);
  if ( v6 == (HANDLE)-1LL )
  {
    pActCtx.lpResourceName = (LPCWSTR)2;
    goto LABEL_7;
  }
LABEL_21:
  v5 = 0LL;
  if ( v6 == (HANDLE)-1LL )
    v6 = 0LL;
LABEL_8:
  Cookie = 0LL;
  ActivateActCtx(v5, &Cookie);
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
    if ( v6 && v6 != v5 )
      ReleaseActCtx(v6);
    if ( v5 )
      ReleaseActCtx(v5);
    v11 = hObject;
    goto LABEL_39;
  }
  v12 = 0;
  v8 = _FindOrAddCPLModuleInList((const struct MINST *)&hLibModule, a1, 1, v5, v6, &v12);
  v4 = v8;
  if ( !v8 || !v12 )
  {
    ActivateActCtx(v5, &Cookie);
    FreeLibrary(hLibModule);
    if ( Cookie )
      DeactivateActCtx(0, Cookie);
    if ( v6 && v6 != v5 )
      ReleaseActCtx(v6);
    if ( v5 )
      ReleaseActCtx(v5);
    v11 = hObject;
LABEL_39:
    CloseHandle(v11);
    return v4;
  }
  if ( !(unsigned int)_InitializeCPLModule(v8) )
  {
    CPL_ReleaseModuleReference(v4);
    v4 = 0LL;
  }
  CplInitEvent = _GetCplInitEvent();
  if ( CplInitEvent )
    SetEvent(CplInitEvent);
  return v4;
}
