/*
 * XREFs of ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802432A4
 * Callers:
 *     SHLaunchSearch @ 0x180247700 (SHLaunchSearch.c)
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1800087DC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DBF98 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_SetQueryText@@YAJPEAUIUnknown@@PEAUISearchProtocolUrl@@@Z @ 0x1802436A0 (-_SetQueryText@@YAJPEAUIUnknown@@PEAUISearchProtocolUrl@@@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x1802437C4 (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 *     IsSavedSearchScope @ 0x180500AEC (IsSavedSearchScope.c)
 */

__int64 __fastcall _LaunchSearch(HWND a1, struct IUnknown *a2, const ITEMIDLIST *a3)
{
  int Instance; // esi
  const ITEMIDLIST *v7; // rsi
  struct ISearchProtocolUrl *ppv; // [rsp+40h] [rbp-69h] BYREF
  __int64 v10; // [rsp+48h] [rbp-61h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-59h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-49h] BYREF
  BOOL SecuritySet[2]; // [rsp+D0h] [rbp+27h] BYREF

  Instance = CoCreateInstance(
               &CLSID_SearchProtocolUrl,
               0LL,
               1u,
               &GUID_09bc8657_d9b4_4267_a2ba_39e348fb0f4e,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    if ( (unsigned int)IsSavedSearchScope(a3) )
    {
      Instance = _SetSearchInfoFromSavedSearch(a3, ppv);
    }
    else
    {
      Instance = CoCreateInstance(
                   &CLSID_ScopeFactory,
                   0LL,
                   1u,
                   &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                   (LPVOID *)SecuritySet);
      if ( Instance < 0 )
      {
LABEL_25:
        (*(void (__fastcall **)(struct ISearchProtocolUrl *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)Instance;
      }
      v7 = &c_idlDesktop;
      if ( a3 )
        v7 = a3;
      Instance = (*(__int64 (__fastcall **)(_QWORD, const ITEMIDLIST *, __int64))(**(_QWORD **)SecuritySet + 48LL))(
                   *(_QWORD *)SecuritySet,
                   v7,
                   1LL);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
                     *(_QWORD *)SecuritySet,
                     &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                     &v10);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v10 + 24LL))(v10, pv[0]);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(struct ISearchProtocolUrl *, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(
                         ppv,
                         v10,
                         0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    if ( Instance >= 0 )
    {
      Instance = _SetQueryText(a2, ppv);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(struct ISearchProtocolUrl *, const wchar_t *, LPVOID *))(*(_QWORD *)ppv + 72LL))(
                     ppv,
                     L"search",
                     pv);
        if ( Instance >= 0 )
        {
          pExecInfo.cbSize = 112;
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          *(_QWORD *)SecuritySet = 0LL;
          LODWORD(v10) = 0;
          pExecInfo.lpFile = (LPCWSTR)pv[0];
          pExecInfo.hwnd = a1;
          pExecInfo.nShow = 1;
          Instance = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                       (__int64)SecuritySet,
                       (__int64)&v10);
          if ( Instance >= 0 )
          {
            pExecInfo.fMask = 0x8000000;
            if ( *(_QWORD *)SecuritySet )
              pExecInfo.hInstApp = (HINSTANCE)(*(_QWORD *)SecuritySet + 32LL);
            else
              pExecInfo.hInstApp = 0LL;
            if ( ShellExecuteExW(&pExecInfo) )
              Instance = 0;
            else
              Instance = ResultFromKnownLastError();
          }
          CoTaskMemFree(pv[0]);
          Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease((volatile signed __int32 **)SecuritySet);
        }
      }
    }
    goto LABEL_25;
  }
  return (unsigned int)Instance;
}
