/*
 * XREFs of DSA_Sort @ 0x1804B8010
 * Callers:
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1804B451C (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _DSA_MergeSort @ 0x1804B7D2C (_DSA_MergeSort.c)
 */

__int64 __fastcall DSA_Sort(_DSA *pdsa, int (__fastcall *pfnCmp)(void *, void *, __int64), __int64 lParam)
{
  DSA_SORTPARAMS psp; // [rsp+20h] [rbp-58h] BYREF

  if ( !pfnCmp )
    return 0LL;
  memset_0(&psp.rgItems, 0, 0x28uLL);
  psp.cItems = pdsa->cItem;
  psp.rgItems = pdsa->aItem;
  psp.cbItem = pdsa->cbItem;
  psp.pfnCmp = pfnCmp;
  psp.lParam = lParam;
  return DSA_MergeSort(&psp);
}
