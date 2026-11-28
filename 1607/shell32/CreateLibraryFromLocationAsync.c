/*
 * XREFs of CreateLibraryFromLocationAsync @ 0x1804E45DC
 * Callers:
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D3F10 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D5660 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x1804D5C50 (-OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     GetRealDisplayName @ 0x1804E2310 (GetRealDisplayName.c)
 *     ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x1804E3BAC (--0CLibraryAddLocationTask@@QEAA@XZ.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x1804E3CF4 (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x1804E4020 (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804E419C (-_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CreateLibraryFromLocationAsync(
        HWND a1,
        struct IUnknown *a2,
        struct IShellItem *a3,
        struct LibraryTelemetry::AddLibraryLocation *a4)
{
  int RealDisplayName; // ebx
  CLibraryAddLocationTask *v9; // rax
  CLibraryAddLocationTask *v10; // rbx
  char **v11; // rdi
  const WCHAR *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-58h]
  LPWSTR pszPath; // [rsp+30h] [rbp-48h] BYREF

  RealDisplayName = GetRealDisplayName(a3, &pszPath);
  if ( RealDisplayName >= 0 )
  {
    PathRemoveExtensionW(pszPath);
    v9 = (CLibraryAddLocationTask *)DirectUI::HAllocAndZero((DirectUI *)0x160);
    v10 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, 0x160uLL);
      v11 = (char **)CLibraryAddLocationTask::CLibraryAddLocationTask(v10);
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      RealDisplayName = -2147024882;
LABEL_18:
      CoTaskMemFree(pszPath);
      return (unsigned int)RealDisplayName;
    }
    v12 = pszPath;
    RealDisplayName = CLibraryAddLocationTask::_Initialize((CLibraryAddLocationTask *)v11, a1, a2, (IUnknown *)a3);
    if ( RealDisplayName >= 0 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( v12[v15] );
      RealDisplayName = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v12, v15, v17, v11 + 1);
    }
    if ( RealDisplayName >= 0 )
    {
      if ( a4 )
        CLibraryAddLocationTask::TransferActivity((CLibraryAddLocationTask *)v11, a4);
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)CLibraryAddLocationTask::s_LibraryAddLocation, v11, 0x28u, 0LL) )
      {
        RealDisplayName = 0;
        goto LABEL_18;
      }
      RealDisplayName = ResultFromKnownLastError();
      if ( RealDisplayName >= 0 )
        goto LABEL_18;
    }
    CLibraryAddLocationTask::`scalar deleting destructor'((CLibraryAddLocationTask *)v11);
    goto LABEL_18;
  }
  return (unsigned int)RealDisplayName;
}
