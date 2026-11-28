/*
 * XREFs of ??_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z @ 0x18046DF50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18047094C (--1CResultsTaskBase@@MEAA@XZ.c)
 */

LPVOID *__fastcall CSearchHistorySuggestionsTask::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CoTaskMemFree(this[19]);
  CoTaskMemFree(this[18]);
  CoTaskMemFree(this[17]);
  CResultsTaskBase::~CResultsTaskBase((CResultsTaskBase *)this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
