/*
 * XREFs of ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029F500
 * Callers:
 *     SHLaunchSearch @ 0x1802A3BD0 (SHLaunchSearch.c)
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180092F60 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x18014C1D4 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsSavedSearchScope@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029B5C8 (-IsSavedSearchScope@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetQueryText@@YAJPEAUIUnknown@@PEAUISearchProtocolUrl@@@Z @ 0x18029FE4C (-_SetQueryText@@YAJPEAUIUnknown@@PEAUISearchProtocolUrl@@@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x18029FF48 (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 */

__int64 __fastcall _LaunchSearch(HWND a1, struct IUnknown *a2, const ITEMIDLIST *a3)
{
  int Instance; // ebx
  const ITEMIDLIST *v7; // rdx
  __int64 v9; // [rsp+40h] [rbp-69h] BYREF
  struct ISearchProtocolUrl *ppv; // [rsp+48h] [rbp-61h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-59h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-49h] BYREF
  LPVOID v13; // [rsp+D0h] [rbp+27h] BYREF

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
      Instance = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v13);
      if ( Instance < 0 )
      {
LABEL_25:
        (*(void (__fastcall **)(struct ISearchProtocolUrl *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)Instance;
      }
      v7 = &c_idlDesktop;
      if ( a3 )
        v7 = a3;
      Instance = (*(__int64 (__fastcall **)(LPVOID, const ITEMIDLIST *, __int64))(*(_QWORD *)v13 + 48LL))(v13, v7, 1LL);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                     v13,
                     &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                     &v9);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v9 + 24LL))(v9, pv[0]);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(struct ISearchProtocolUrl *, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(
                         ppv,
                         v9,
                         0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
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
          v13 = 0LL;
          LODWORD(v9) = 0;
          pExecInfo.lpFile = (LPCWSTR)pv[0];
          pExecInfo.hwnd = a1;
          pExecInfo.nShow = 1;
          Instance = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                       (__int64)&v13,
                       (__int64)&v9);
          if ( Instance >= 0 )
          {
            pExecInfo.fMask = 0x8000000;
            if ( v13 )
              pExecInfo.hInstApp = (HINSTANCE)((char *)v13 + 32);
            else
              pExecInfo.hInstApp = 0LL;
            if ( ShellExecuteExW(&pExecInfo) )
              Instance = 0;
            else
              Instance = ResultFromKnownLastError();
          }
          CoTaskMemFree(pv[0]);
          Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease((__int64 *)&v13);
        }
      }
    }
    goto LABEL_25;
  }
  return (unsigned int)Instance;
}
