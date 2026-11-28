/*
 * XREFs of GetAlignedSize @ 0x1802E314C
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802E29B4 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     IncrementDwordByAlignedSize @ 0x1802E3184 (IncrementDwordByAlignedSize.c)
 *     OneXSetEapConnectionData @ 0x1802E3724 (OneXSetEapConnectionData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetAlignedSize(unsigned int a1, unsigned int *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 )
    return 87LL;
  *a2 = 0;
  if ( a1 + 7 < a1 )
    return 534LL;
  *a2 = (a1 + 7) & 0xFFFFFFF8;
  return result;
}
