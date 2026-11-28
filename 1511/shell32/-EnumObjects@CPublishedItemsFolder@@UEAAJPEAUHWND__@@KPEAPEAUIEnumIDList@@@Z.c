/*
 * XREFs of ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803B8A90
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x180150608 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     ??0CPublishedItemEnumerator@@QEAA@PEAUHWND__@@KPEAVCPublishedItemsFolder@@@Z @ 0x1803B839C (--0CPublishedItemEnumerator@@QEAA@PEAUHWND__@@KPEAVCPublishedItemsFolder@@@Z.c)
 *     ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x1803BA050 (-Release@CPublishedItemEnumerator@@UEAAKXZ.c)
 *     ?_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x1803BACC8 (-_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 *     ?_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ @ 0x1803BBBDC (-_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CPublishedItemsFolder::EnumObjects(IUnknown **this, HWND a2, int a3, struct IEnumIDList **a4)
{
  struct CPublishedItemsFolder *v4; // rdi
  unsigned int v9; // ebx
  CPublishedItemEnumerator *v10; // rax
  CPublishedItemEnumerator *v11; // rdi
  char v13; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  v4 = (struct CPublishedItemsFolder *)(this - 10);
  CPublishedItemsFolder::_GetComputerStatus((CPublishedItemsFolder *)(this - 10), (enum HOMEGROUP_COMPUTER_STATE *)&v13);
  v9 = 1;
  if ( (v13 & 1) != 0
    || IsImmersivePicker(this[11])
    && (v9 = -2140602360, (v13 & 2) != 0)
    && (v9 = CPublishedItemsFolder::_WakeWithProgress(v4)) == 0 )
  {
    v10 = (CPublishedItemEnumerator *)DirectUI::HAllocAndZero((DirectUI *)0x58);
    if ( v10 )
      v11 = CPublishedItemEnumerator::CPublishedItemEnumerator(v10, a2, a3, v4);
    else
      v11 = 0LL;
    if ( v11 )
    {
      v9 = QISearch(
             v11,
             &`CPublishedItemEnumerator::QueryInterface'::`2'::qit,
             &GUID_000214f2_0000_0000_c000_000000000046,
             (void **)a4);
      CPublishedItemEnumerator::Release(v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v9;
}
