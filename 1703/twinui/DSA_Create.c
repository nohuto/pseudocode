/*
 * XREFs of DSA_Create @ 0x1800AE500
 * Callers:
 *     ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180075750 (-CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     DSA_Clone @ 0x1800AE3D0 (DSA_Clone.c)
 *     ?Create@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z @ 0x18037E194 (-Create@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1804B3E10 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1804B451C (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     <none>
 */

_DSA *__fastcall DSA_Create(int cbItem, int cItemGrow)
{
  _DWORD *v2; // r8
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rax
  int v7; // eax

  v2 = 0LL;
  if ( cbItem > 0 )
  {
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    v2 = v6;
    if ( v6 )
    {
      v6[5] = cbItem;
      if ( 0x7FFFFFFF / cbItem < cItemGrow )
        cItemGrow = 0x7FFFFFFF / cbItem;
      v7 = 1;
      if ( cItemGrow > 1 )
        v7 = cItemGrow;
      v2[6] = v7;
    }
  }
  return (_DSA *)v2;
}
