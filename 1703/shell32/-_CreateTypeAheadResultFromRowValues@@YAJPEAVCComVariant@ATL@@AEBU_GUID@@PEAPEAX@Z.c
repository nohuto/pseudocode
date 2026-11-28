/*
 * XREFs of ?_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z @ 0x18046C97C
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x18046D064 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectColle.c)
 * Callees:
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18046E434 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 */

__int64 __fastcall _CreateTypeAheadResultFromRowValues(VARIANT *varIn, const struct _GUID *a2, void **a3)
{
  int v4; // ebx
  HRESULT Instance; // edi
  __int64 v7; // r8
  PWSTR ppszBuf; // [rsp+40h] [rbp+8h] BYREF
  const struct _GUID *plRet; // [rsp+48h] [rbp+10h] BYREF

  plRet = a2;
  v4 = 0;
  ppszBuf = 0LL;
  CoTaskMemFree(0LL);
  Instance = VariantToStringAlloc(varIn + 1, &ppszBuf);
  if ( Instance >= 0 )
  {
    Instance = VariantToInt32(varIn, (LONG *)&plRet);
    if ( Instance >= 0 )
    {
      if ( (int)plRet > 0 )
        v4 = 8;
      Instance = CProviderTypeAheadResult::CreateInstance(ppszBuf, v4 | 4u, v7, a3);
    }
  }
  CoTaskMemFree(ppszBuf);
  return (unsigned int)Instance;
}
