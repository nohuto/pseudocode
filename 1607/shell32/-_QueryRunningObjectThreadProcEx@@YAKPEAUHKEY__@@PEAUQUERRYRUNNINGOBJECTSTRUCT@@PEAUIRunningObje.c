/*
 * XREFs of ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z @ 0x180306F9C
 * Callers:
 *     ?_QueryRunningObjectThreadProc@@YAKPEAX@Z @ 0x180306E10 (-_QueryRunningObjectThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x18029CF9C (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z @ 0x1803033EC (-GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _QueryRunningObjectThreadProcEx(
        HKEY a1,
        struct QUERRYRUNNINGOBJECTSTRUCT *a2,
        struct IRunningObjectTable *a3)
{
  unsigned int v5; // edi
  DWORD v6; // ebx
  const struct _GUID *v7; // r8
  HKEY hKey; // [rsp+40h] [rbp-59h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-51h] BYREF
  void *v11; // [rsp+50h] [rbp-49h] BYREF
  LPMONIKER ppmk; // [rsp+58h] [rbp-41h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-39h] BYREF
  WCHAR ValueName[2]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v15[70]; // [rsp+74h] [rbp-25h] BYREF
  int v16; // [rsp+BAh] [rbp+21h]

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
          v11 = 0LL;
          if ( (int)GetObjectIID(a3, ppmk, v7, &v11) >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(void *, struct QUERRYRUNNINGOBJECTSTRUCT *, _QWORD, char *, _DWORD))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   a2,
                   *((unsigned int *)a2 + 130),
                   (char *)a2 + 524,
                   *((_DWORD *)a2 + 148));
            if ( v5 == 1 )
              SQMAutoPlayAction(1);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppmk);
      }
      ++v6;
      cchValueName = 38;
    }
    while ( v5 != 1 );
    RegCloseKey(hKey);
  }
  return v5;
}
