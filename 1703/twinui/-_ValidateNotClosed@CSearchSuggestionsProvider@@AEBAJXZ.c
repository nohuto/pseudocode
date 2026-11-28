/*
 * XREFs of ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1803DB0BC
 * Callers:
 *     ?AddToHistory@CSearchSuggestionsProvider@@UEAAJPEBG0@Z @ 0x1803DA510 (-AddToHistory@CSearchSuggestionsProvider@@UEAAJPEBG0@Z.c)
 *     ?AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1803DA580 (-AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z.c)
 *     ?ClearHistory@CSearchSuggestionsProvider@@UEAAJXZ @ 0x1803DA700 (-ClearHistory@CSearchSuggestionsProvider@@UEAAJXZ.c)
 *     ?SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBG@Z @ 0x1803DACB0 (-SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_S.c)
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x1803DAD60 (-SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z.c)
 *     ?SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1803DAE60 (-SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z.c)
 *     ?UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1803DAEA0 (-UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchSuggestionsProvider::_ValidateNotClosed(CSearchSuggestionsProvider *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !this->_spSearchTypeAhead.ptr_ )
  {
    v1 = -2147483629;
    RoOriginateError(2147483667LL, 0LL);
  }
  return v1;
}
