/*
 * XREFs of ?GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x180515730
 * Callers:
 *     ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180515760 (-GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 */

__int64 __fastcall CChangeRecordArray::GetAt(HDSA *this, int a2, struct tagITEM_CHANGE_RECORD *a3)
{
  return !DSA_GetItem(this[3], a2, a3) ? 0x80004005 : 0;
}
