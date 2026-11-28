/*
 * XREFs of ?Release@CRichTypeAheadResult@@UEAAKXZ @ 0x1804EC490
 * Callers:
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EC5CC (-s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EC6D8 (-s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGEST.c)
 * Callees:
 *     ??_GCRichTypeAheadResult@@QEAAPEAXI@Z @ 0x1804EC280 (--_GCRichTypeAheadResult@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CRichTypeAheadResult::Release(CRichTypeAheadResult *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CRichTypeAheadResult::`scalar deleting destructor'(this);
  return v1;
}
