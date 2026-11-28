/*
 * XREFs of ??$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z @ 0x18024C690
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCCategoryEntry@@QEAAPEAXI@Z @ 0x18024C894 (--_GCCategoryEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CCategoryEntry>(CCategoryEntry *p, void *pData)
{
  if ( p )
    CCategoryEntry::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
