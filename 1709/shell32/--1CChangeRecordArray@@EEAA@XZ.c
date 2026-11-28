/*
 * XREFs of ??1CChangeRecordArray@@EEAA@XZ @ 0x1803DA71C
 * Callers:
 *     ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x1803DA9B0 (--_ECChangeRecordArray@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CChangeRecordArray::~CChangeRecordArray(CChangeRecordArray *this)
{
  *(_QWORD *)this = &CChangeRecordArray::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 3);
}
