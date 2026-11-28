/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___ @ 0x1803C9B40
 * Callers:
 *     ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x18000A7C8 (-_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___(
        const CRawInputProvider::_WantInputType::__l2::<lambda_676722c7bee67ea2bd07aa9a61e9a969> *plambda,
        const unsigned int *key,
        CRawInputProvider::RawInputRegistrationInfo *value)
{
  if ( (value->types & *plambda->type) != 0 )
    *plambda->fResult = 1;
  return !*plambda->fResult;
}
