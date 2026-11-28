/*
 * XREFs of ImageList_LoadImageW @ 0x180530CDC
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1803EA03C (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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

  result = (HIMAGELIST)qword_1806BB318;
  if ( qword_1806BB318 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB318, "ImageList_LoadImageW");
    result = (HIMAGELIST)qword_1806BB318;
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
