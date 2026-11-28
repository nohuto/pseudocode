/*
 * XREFs of ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z @ 0x180442950
 * Callers:
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x180445744 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x18044474C (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?s_ClearCheckedItemEntry@CSelectionManager@@CAHPEAUtagCHECKED_ITEM_ENTRY@@PEAX@Z @ 0x180446D10 (-s_ClearCheckedItemEntry@CSelectionManager@@CAHPEAUtagCHECKED_ITEM_ENTRY@@PEAX@Z.c)
 */

void __fastcall CSelectionManager::SetCheckState(HDSA *this, struct IItem *a2, int a3)
{
  int Checked; // eax
  int v6; // edi
  PVOID ItemPtr; // rax
  struct _DSA *v8; // rcx
  int v9; // eax
  struct IItem *pitem; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h]

  if ( a3 == 1 )
  {
    Checked = CSelectionManager::_FindChecked((CSelectionManager *)this, a2);
    v6 = Checked;
    if ( Checked != -1 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(this[3], Checked);
      CSelectionManager::s_ClearCheckedItemEntry(ItemPtr, 0LL);
      g_pfn_DSA_DeleteItem(this[3], v6);
    }
  }
  else if ( a3 == 2 )
  {
    v8 = this[3];
    pitem = a2;
    v11 = 2;
    if ( DSA_InsertItem(v8, 0x7FFFFFFF, &pitem) != -1 )
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)pitem + 8LL))(pitem);
  }
  else
  {
    v9 = CSelectionManager::_FindChecked((CSelectionManager *)this, a2);
    if ( v9 != -1 )
      *((_DWORD *)g_pfn_DSA_GetItemPtr(this[3], v9) + 2) = a3;
  }
}
