/*
 * XREFs of ??_ECMockSuggestionsTask@@UEAAPEAXI@Z @ 0x1804700F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18046FF68 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 */

CMockSuggestionsTask *__fastcall CMockSuggestionsTask::`vector deleting destructor'(
        CMockSuggestionsTask *this,
        char a2)
{
  CMockSuggestionsTask::~CMockSuggestionsTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
