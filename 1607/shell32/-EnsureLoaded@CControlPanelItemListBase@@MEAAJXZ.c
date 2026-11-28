/*
 * XREFs of ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x180126930
 * Callers:
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1801261C0 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1801265A0 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 */

__int64 __fastcall CControlPanelItemListBase::EnsureLoaded(CControlPanelItemListBase *this)
{
  __int64 result; // rax
  HDPA v3; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 2) )
  {
    v3 = g_pfn_DPA_Create(12);
    *((_QWORD *)this + 2) = v3;
    return v3 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
