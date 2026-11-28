/*
 * XREFs of ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z @ 0x1802A5374
 * Callers:
 *     ?_QueryRunningObjectThreadProc@@YAKPEAX@Z @ 0x1802A51C0 (-_QueryRunningObjectThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x18024289C (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A1510 (-GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _QueryRunningObjectThreadProcEx(
        HKEY a1,
        struct QUERRYRUNNINGOBJECTSTRUCT *a2,
        struct IRunningObjectTable *a3)
{
  unsigned int v5; // ebx
  DWORD v6; // r14d
  const struct _GUID *v7; // r8
  HKEY hKey; // [rsp+40h] [rbp-69h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-61h] BYREF
  LPMONIKER ppmk; // [rsp+50h] [rbp-59h] BYREF
  void *v12; // [rsp+58h] [rbp-51h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-49h] BYREF
  WCHAR ValueName[2]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v15[70]; // [rsp+74h] [rbp-35h] BYREF
  int v16; // [rsp+BAh] [rbp+11h]

  v5 = 0;
  if ( !RegOpenKeyExW(
          a1,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\CancelAutoplay\\CLSID",
          0,
          0x20019u,
          &hKey) )
  {
    wcscpy(ValueName, L"{");
    v6 = 0;
    memset_0(v15, 0, 0x4AuLL);
    cchValueName = 38;
    do
    {
      if ( RegEnumValueW(hKey, v6, &ValueName[1], &cchValueName, 0LL, 0LL, 0LL, 0LL) )
        break;
      v16 = 125;
      if ( CLSIDFromString(ValueName, &pclsid) >= 0 )
      {
        ppmk = 0LL;
        if ( CreateClassMoniker(&pclsid, &ppmk) >= 0 )
        {
          v12 = 0LL;
          if ( (int)GetObjectIID(a3, ppmk, v7, &v12) >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(void *, struct QUERRYRUNNINGOBJECTSTRUCT *, _QWORD, char *, _DWORD))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   a2,
                   *((unsigned int *)a2 + 130),
                   (char *)a2 + 524,
                   *((_DWORD *)a2 + 148));
            if ( v5 == 1 )
              SQMAutoPlayAction(1);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppmk);
      }
      ++v6;
      cchValueName = 38;
    }
    while ( v5 != 1 );
    RegCloseKey(hKey);
  }
  return v5;
}
