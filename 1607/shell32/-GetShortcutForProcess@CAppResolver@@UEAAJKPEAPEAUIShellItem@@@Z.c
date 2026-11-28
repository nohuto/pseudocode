/*
 * XREFs of ?GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z @ 0x180013440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800135F8 (BindCtx_CreateWithObjectParam.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800EF560 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolver::GetShortcutForProcess(CAppResolver *this, unsigned int a2, struct IShellItem **a3)
{
  unsigned int v6; // r9d
  int ShortcutPathOrAppIDFromPid; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  HRESULT v11; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-E0h]
  IBindCtx *pbc[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  AppResolverTelemetry::WatchCurrentThread(v16, "AppResolver_GetShortcutForProcess");
  *a3 = 0LL;
  ShortcutPathOrAppIDFromPid = CAppResolver::_GetShortcutPathOrAppIDFromPid(
                                 (CAppResolver *)((char *)this - 8),
                                 a2,
                                 pszPath,
                                 v6,
                                 (int *)pbc,
                                 0LL);
  v8 = ShortcutPathOrAppIDFromPid;
  if ( ShortcutPathOrAppIDFromPid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B6,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)ShortcutPathOrAppIDFromPid,
      v14);
    goto LABEL_7;
  }
  if ( LODWORD(pbc[0]) )
  {
    v8 = -2147467259;
    goto LABEL_7;
  }
  pbc[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)pbc);
  v11 = BindCtx_CreateWithObjectParam(v10, v9, pbc);
  v8 = v11;
  if ( v11 < 0 )
  {
    v13 = 954LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v11,
      v14);
    goto LABEL_6;
  }
  v11 = SHCreateItemFromParsingName(pszPath, pbc[0], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
  v8 = v11;
  if ( v11 < 0 )
  {
    v13 = 955LL;
    goto LABEL_12;
  }
  v8 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)pbc);
LABEL_7:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
  return v8;
}
