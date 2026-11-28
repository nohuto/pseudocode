/*
 * XREFs of ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x1804480DC
 * Callers:
 *     ?GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x180444640 (-GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z.c)
 *     ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z @ 0x180444F30 (-HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z.c)
 *     ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z @ 0x180445590 (-OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z.c)
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800BEBB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::_ItemIndexToLCItem(CListViewHost *this, unsigned int a2, struct tagLCITEM *a3)
{
  __int64 result; // rax

  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = -1;
  result = CListViewHost::_GetItem(this, a2, (struct IItem **)a3);
  if ( (int)result >= 0 )
    *((_DWORD *)a3 + 2) = a2;
  return result;
}
