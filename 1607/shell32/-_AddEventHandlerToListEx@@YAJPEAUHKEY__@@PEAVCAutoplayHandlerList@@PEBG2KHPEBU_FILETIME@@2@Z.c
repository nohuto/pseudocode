/*
 * XREFs of ?_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z @ 0x180375AD4
 * Callers:
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x180375978 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180375BE8 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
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
  int v11; // eax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF

  v15 = 0LL;
  v10 = QuerySourceCreateFromKey(a1, a3, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v15);
  if ( v10 >= 0 )
  {
    v14 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v14);
    if ( v10 >= 0 )
    {
      while ( 1 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v14 + 24LL))(v14, 1LL, &pv);
        v10 = v11;
        if ( v11 )
          break;
        _AddHandlerToList(a2, (const unsigned __int16 *)pv, a4, a5, a6, lpFileTime2, psz);
        CoTaskMemFree(pv);
      }
      if ( v11 == 1 )
        v10 = 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  }
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>(&v15);
  return (unsigned int)v10;
}
