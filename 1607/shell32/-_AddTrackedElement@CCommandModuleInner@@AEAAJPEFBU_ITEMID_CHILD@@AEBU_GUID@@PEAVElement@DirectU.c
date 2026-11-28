/*
 * XREFs of ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x180117AB8
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180117450 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x180091900 (-Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800931D0 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 */

__int64 __fastcall CCommandModuleInner::_AddTrackedElement(
        HDPA *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        struct DirectUI::Element *a4,
        int i)
{
  int v9; // ebx
  LPVOID *v10; // rdi
  HDPA v12; // rax
  void *p; // [rsp+40h] [rbp+8h] BYREF

  v9 = -2147024882;
  if ( this[29] || (v12 = g_pfn_DPA_Create(4), (this[29] = v12) != 0LL) )
  {
    v9 = IdElement::Create(a2, a3, a4, (struct IdElement **)&p);
    if ( v9 >= 0 )
    {
      v10 = (LPVOID *)p;
      if ( DPA_InsertPtr(this[29], i, p) == -1 )
      {
        v9 = -2147024882;
        if ( v10 )
          CPinUnpinTask::`scalar deleting destructor'(v10);
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)v9;
}
