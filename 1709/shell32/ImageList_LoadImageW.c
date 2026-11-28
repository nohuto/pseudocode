/*
 * XREFs of ImageList_LoadImageW @ 0x1804B5C4C
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x180356178 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_1805EFA90;
  if ( qword_1805EFA90 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EFA90, "ImageList_LoadImageW");
    result = (HIMAGELIST)qword_1805EFA90;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(HINSTANCE, LPCWSTR, _QWORD, _QWORD, COLORREF, UINT, UINT))result)(
                         hi,
                         lpbmp,
                         (unsigned int)cx,
                         (unsigned int)cGrow,
                         crMask,
                         uType,
                         uFlags);
  return result;
}
