/*
 * XREFs of ?_QueryRunningObjectThreadProc@@YAKPEAX@Z @ 0x1802A51C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x18024289C (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A1510 (-GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z @ 0x1802A5374 (-_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObje.c)
 */

__int64 __fastcall _QueryRunningObjectThreadProc(struct QUERRYRUNNINGOBJECTSTRUCT *a1)
{
  unsigned int RunningObjectThreadProc; // esi
  const struct _GUID *v3; // r8
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-20h] BYREF
  void *v6; // [rsp+38h] [rbp-18h] BYREF
  LPMONIKER ppmk; // [rsp+40h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoPlay_IQueryCancelAutoPlay_Start);
  RunningObjectThreadProc = 0;
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    pprot = 0LL;
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      RunningObjectThreadProc = _QueryRunningObjectThreadProcEx(HKEY_CURRENT_USER, a1, pprot);
      if ( RunningObjectThreadProc != 1 )
      {
        RunningObjectThreadProc = _QueryRunningObjectThreadProcEx(HKEY_LOCAL_MACHINE, a1, pprot);
        if ( RunningObjectThreadProc != 1 )
        {
          ppmk = 0LL;
          if ( CreateClassMoniker(&CLSID_QueryCancelAutoPlay, &ppmk) >= 0 )
          {
            v6 = 0LL;
            if ( (int)GetObjectIID(pprot, ppmk, v3, &v6) >= 0 )
            {
              RunningObjectThreadProc = (*(__int64 (__fastcall **)(void *, struct QUERRYRUNNINGOBJECTSTRUCT *, _QWORD, char *, _DWORD))(*(_QWORD *)v6 + 24LL))(
                                          v6,
                                          a1,
                                          *((unsigned int *)a1 + 130),
                                          (char *)a1 + 524,
                                          *((_DWORD *)a1 + 148));
              if ( RunningObjectThreadProc == 1 )
                SQMAutoPlayAction(2);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppmk);
        }
      }
    }
    ATL::AtlComPtrAssign((struct IUnknown **)&pprot, 0LL);
    CoUninitialize();
    if ( pprot )
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoPlay_IQueryCancelAutoPlay_Stop);
  return RunningObjectThreadProc;
}
