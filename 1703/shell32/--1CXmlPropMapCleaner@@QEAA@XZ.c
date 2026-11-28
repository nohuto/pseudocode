/*
 * XREFs of ??1CXmlPropMapCleaner@@QEAA@XZ @ 0x1800ABE20
 * Callers:
 *     _dynamic_atexit_destructor_for__g_xpmcCleaner__ @ 0x180120120 (_dynamic_atexit_destructor_for__g_xpmcCleaner__.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 */

void __fastcall CXmlPropMapCleaner::~CXmlPropMapCleaner(CXmlPropMapCleaner *this)
{
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    hdpa = 0LL;
    DPA_Destroy(0LL);
    hdpa = 0LL;
  }
  DeleteCriticalSection(&g_xpmcCleaner);
}
