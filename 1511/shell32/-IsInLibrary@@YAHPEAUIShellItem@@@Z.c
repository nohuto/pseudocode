/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x1802ACC98
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802B785C (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802B7B14 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     IsNonGroupableLibrary @ 0x1802BC834 (IsNonGroupableLibrary.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x18003A7F4 (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetRootLibraryFromItemOrSearch @ 0x18050E6F8 (GetRootLibraryFromItemOrSearch.c)
 */

_BOOL8 __fastcall IsInLibrary(struct IShellItem *a1)
{
  BOOL v1; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( IsItemTopViewAware(a1) )
    v1 = (int)GetRootLibraryFromItemOrSearch(a1, &v4) >= 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  return v1;
}
