/*
 * XREFs of ?RemoveWindowFromZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x18044BF40
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteItem @ 0x1800AA030 (DSA_DeleteItem.c)
 *     ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z @ 0x18044BF7C (-_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CZOrderManager::RemoveWindowFromZOrder(HDSA *this, HWND a2)
{
  int Window; // eax

  Window = CZOrderManager::_FindWindow((CZOrderManager *)this, a2);
  if ( Window != -1 )
    g_pfn_DSA_DeleteItem(this[2], Window);
  return 0LL;
}
