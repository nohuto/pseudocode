/*
 * XREFs of ??_ECMockSuggestionsTask@@UEAAPEAXI@Z @ 0x18046D950
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18046D7C8 (--1CMockSuggestionsTask@@UEAA@XZ.c)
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
