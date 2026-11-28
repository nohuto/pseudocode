/*
 * XREFs of ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F6650
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180007BC0 (-GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHSimpleItemFromAttributes @ 0x180025E60 (SHSimpleItemFromAttributes.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHExePathFromPid @ 0x1800AA230 (SHExePathFromPid.c)
 *     PathGetLongPathName @ 0x1800AC8B8 (PathGetLongPathName.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x1800C13DC (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800F5524 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800F57A0 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F5C80 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180112BF4 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetAppIDForProcess(
        CAppResolverCacheManager **this,
        DWORD a2,
        char **a3,
        int *a4,
        int *a5,
        int *a6)
{
  DWORD v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rcx
  int ShortcutPathOrAppIDFromPid; // ebx
  unsigned __int64 v14; // r9
  int AppID; // eax
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  BOOL v18[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v19[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v21[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  AppResolverTelemetry::WatchCurrentThread(v19, "AppResolver_GetAppIDForProcess");
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  ShortcutPathOrAppIDFromPid = CAppResolver::_GetShortcutPathOrAppIDFromPid(
                                 (CAppResolver *)(this - 1),
                                 a2,
                                 v21,
                                 v10,
                                 v18,
                                 a4);
  if ( ShortcutPathOrAppIDFromPid < 0 )
    goto LABEL_32;
  if ( v18[0] )
  {
    if ( a5 )
      *a5 = 1;
    v14 = -1LL;
    do
      ++v14;
    while ( v21[v14] );
    ShortcutPathOrAppIDFromPid = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v21, v14, SecuritySet, a3);
  }
  else
  {
    *(_QWORD *)v18 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v18);
    ShortcutPathOrAppIDFromPid = SHSimpleItemFromAttributes(
                                   v21,
                                   0x80u,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   (void **)v18);
    if ( ShortcutPathOrAppIDFromPid >= 0 )
    {
      ShortcutPathOrAppIDFromPid = CAppResolver::GetAppIDForShortcut(
                                     this,
                                     *(struct IShellItem **)v18,
                                     (unsigned __int16 **)a3);
      if ( a6 )
        *a6 = ShortcutPathOrAppIDFromPid >= 0;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v18);
  }
  if ( ShortcutPathOrAppIDFromPid < 0 )
  {
LABEL_32:
    if ( ShortcutPathOrAppIDFromPid != -2147024891 )
    {
      ShortcutPathOrAppIDFromPid = SHExePathFromPid(a2, pszPath, 0x104u);
      if ( ShortcutPathOrAppIDFromPid >= 0 )
      {
        if ( !PathIsNetworkPathW(pszPath) )
          PathGetLongPathName(pszPath, pszPath, 0x104u);
        ShortcutPathOrAppIDFromPid = CAppResolver::_GetBestAppIDForProcess(this - 1, a2, pszPath, a3);
        if ( ShortcutPathOrAppIDFromPid < 0 )
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, _QWORD))(**((_QWORD **)this[12] + 3) + 24LL))(
                 *((_QWORD *)this[12] + 3),
                 pszPath,
                 0LL) == 1 )
          {
            ShortcutPathOrAppIDFromPid = CAppResolver::GetBestShortcutAndAppIDForAppPath(
                                           this,
                                           pszPath,
                                           0LL,
                                           (unsigned __int16 **)a3);
            if ( ShortcutPathOrAppIDFromPid < 0 )
            {
              AppID = GenerateAppID(pszPath, 0LL, 0LL, (unsigned __int16 **)a3);
              ShortcutPathOrAppIDFromPid = AppID;
              if ( AppID < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x480,
                  (unsigned int)"shell\\shell32\\appresolver.cpp",
                  (const char *)(unsigned int)AppID,
                  SecuritySet);
            }
          }
          else
          {
            ShortcutPathOrAppIDFromPid = -2147217657;
          }
        }
      }
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v19);
  return (unsigned int)ShortcutPathOrAppIDFromPid;
}
