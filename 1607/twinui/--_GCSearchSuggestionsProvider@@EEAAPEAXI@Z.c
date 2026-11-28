/*
 * XREFs of ??_GCSearchSuggestionsProvider@@EEAAPEAXI@Z @ 0x1804C1F90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchSuggestionsProvider@@EEAA@XZ @ 0x1804C1DC4 (--1CSearchSuggestionsProvider@@EEAA@XZ.c)
 */

CSearchSuggestionsProvider *__fastcall CSearchSuggestionsProvider::`scalar deleting destructor'(
        CSearchSuggestionsProvider *this,
        char a2)
{
  CSearchSuggestionsProvider::~CSearchSuggestionsProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
