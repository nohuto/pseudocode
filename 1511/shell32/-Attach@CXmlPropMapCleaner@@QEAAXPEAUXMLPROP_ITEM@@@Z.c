/*
 * XREFs of ?Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z @ 0x180526344
 * Callers:
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x1805263A8 (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 */

void __fastcall CXmlPropMapCleaner::Attach(CXmlPropMapCleaner *this, struct XMLPROP_ITEM *a2)
{
  struct _DPA *v3; // rax

  EnterCriticalSection(&g_xpmcCleaner);
  v3 = hdpa;
  if ( hdpa || (v3 = g_pfn_DPA_Create(15), (hdpa = v3) != 0LL) )
    DPA_InsertPtr(v3, 0x7FFFFFFF, a2);
  LeaveCriticalSection(&g_xpmcCleaner);
}
