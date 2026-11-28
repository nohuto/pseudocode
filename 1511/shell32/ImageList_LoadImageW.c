/*
 * XREFs of ImageList_LoadImageW @ 0x180564D4C
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x180394760 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HIMAGELIST __stdcall ImageList_LoadImageW(
        HINSTANCE hi,
        LPCWSTR lpbmp,
        int cx,
        int cGrow,
        COLORREF crMask,
        UINT uType,
        UINT uFlags)
{
  LPWSTR v7; // rbx

  v7 = qword_180709D88;
  if ( qword_180709D88 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709D88, "ImageList_LoadImageW");
    v7 = qword_180709D88;
  }
  if ( v7 )
    return (HIMAGELIST)((__int64 (__fastcall *)(HINSTANCE, LPCWSTR, _QWORD, _QWORD, COLORREF, UINT, UINT))v7)(
                         hi,
                         lpbmp,
                         (unsigned int)cx,
                         (unsigned int)cGrow,
                         crMask,
                         uType,
                         uFlags);
  else
    return 0LL;
}
