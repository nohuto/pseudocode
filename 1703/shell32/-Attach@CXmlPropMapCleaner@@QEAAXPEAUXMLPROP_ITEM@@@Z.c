/*
 * XREFs of ?Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z @ 0x180401C38
 * Callers:
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x180401CFC (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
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
