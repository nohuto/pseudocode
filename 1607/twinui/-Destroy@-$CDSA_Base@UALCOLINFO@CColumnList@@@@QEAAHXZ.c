/*
 * XREFs of ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x1802765B8
 * Callers:
 *     ??_ECBandWorkArea@@MEAAPEAXI@Z @ 0x180404D40 (--_ECBandWorkArea@@MEAAPEAXI@Z.c)
 *     ??$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x1805754D8 (--$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV-$CDSA@UALCOLINFO@CColum.c)
 *     ?Release@CColumnList@@UEAAKXZ @ 0x180575A40 (-Release@CColumnList@@UEAAKXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18057CEB0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18057CF70 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18018E4D0 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<CColumnList::ALCOLINFO>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
