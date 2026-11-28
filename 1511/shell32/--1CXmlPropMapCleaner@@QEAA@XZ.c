/*
 * XREFs of ??1CXmlPropMapCleaner@@QEAA@XZ @ 0x1800C52DC
 * Callers:
 *     j_??1CXmlPropMapCleaner@@QEAA@XZ @ 0x180187C90 (j_--1CXmlPropMapCleaner@@QEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CXmlPropMapCleaner::~CXmlPropMapCleaner(CXmlPropMapCleaner *this)
{
  if ( hdpa && !IsProcessShutdownInProgress() && hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    hdpa = 0LL;
    DPA_Destroy(0LL);
    hdpa = 0LL;
  }
  DeleteCriticalSection(&g_xpmcCleaner);
}
