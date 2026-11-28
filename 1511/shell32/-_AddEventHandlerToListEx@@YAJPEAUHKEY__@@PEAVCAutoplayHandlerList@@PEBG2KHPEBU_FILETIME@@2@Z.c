/*
 * XREFs of ?_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z @ 0x180305A50
 * Callers:
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x1803058F4 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180305B74 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 */

__int64 __fastcall _AddEventHandlerToListEx(
        HKEY a1,
        struct CAutoplayHandlerList *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        struct _FILETIME *lpFileTime2,
        const unsigned __int16 *psz)
{
  int v10; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  BOOL v13[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  *(_QWORD *)v13 = 0LL;
  v10 = QuerySourceCreateFromKey(a1, a3, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v13);
  if ( v10 >= 0 )
  {
    v14 = 0LL;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v13 + 24LL))(*(_QWORD *)v13, &v14);
    if ( v10 >= 0 )
    {
      while ( 1 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v14 + 24LL))(v14, 1LL, &pv);
        if ( v10 )
          break;
        _AddHandlerToList(a2, (const unsigned __int16 *)pv, a4, a5, a6, lpFileTime2, psz);
        CoTaskMemFree(pv);
      }
      if ( v10 == 1 )
        v10 = 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v13);
  return (unsigned int)v10;
}
