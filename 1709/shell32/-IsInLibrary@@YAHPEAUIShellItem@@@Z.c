/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801C4500
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D15A8 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D1808 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     IsNonGroupableLibrary @ 0x1801D71AC (IsNonGroupableLibrary.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x18000AEBC (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     GetRootLibraryFromItemOrSearch @ 0x18047BC18 (GetRootLibraryFromItemOrSearch.c)
 */

_BOOL8 __fastcall IsInLibrary(struct IShellItem *a1)
{
  BOOL v1; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( IsItemTopViewAware(a1) )
    v1 = (int)GetRootLibraryFromItemOrSearch(a1) >= 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v4);
  return v1;
}
