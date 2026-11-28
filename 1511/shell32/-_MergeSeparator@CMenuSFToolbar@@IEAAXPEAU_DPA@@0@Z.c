/*
 * XREFs of ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x180557104
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180556290 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18051B974 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x18051BCA0 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180553BC0 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180556DF4 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 */

void __fastcall CMenuSFToolbar::_MergeSeparator(CMenuSFToolbar *this, HDPA hdpa, struct _DPA *a3)
{
  int v5; // edi
  int v6; // ebp
  __int64 v7; // r14
  PVOID v8; // rax

  if ( (*((_DWORD *)this + 106) & 0x200) != 0 )
  {
    v5 = 0;
    v6 = 0;
    if ( *(int *)hdpa > 0 )
    {
      v7 = 0LL;
      do
      {
        if ( (unsigned int)CMenuSFToolbar::_IsAboveNSSeparator(
                             this,
                             **(const struct _ITEMID_CHILD ***)(v7 + *((_QWORD *)hdpa + 1))) )
        {
          if ( v6 != v5 )
          {
            v8 = g_pfn_DPA_DeletePtr(hdpa, v5);
            DPA_InsertPtr(hdpa, v6, v8);
          }
          ++v6;
        }
        ++v5;
        v7 += 8LL;
      }
      while ( v5 < *(_DWORD *)hdpa );
    }
    OrderList_Reorder(hdpa);
  }
  CMenuSFToolbar::CallCB(this, 0LL, 0x14u, 0LL, 0LL);
  if ( !*(_DWORD *)hdpa )
  {
    if ( *((_QWORD *)this + 27) )
      OrderList_Append(hdpa, 0LL, 0);
  }
}
