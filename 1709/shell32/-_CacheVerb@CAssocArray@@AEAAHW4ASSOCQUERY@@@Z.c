/*
 * XREFs of ?_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z @ 0x1803AC51C
 * Callers:
 *     CAssocArray::_QueryAllElements__lambda_0ad978ee0b657b29c9332a702085a2f5___ @ 0x1803AB484 (CAssocArray--_QueryAllElements__lambda_0ad978ee0b657b29c9332a702085a2f5___.c)
 *     CAssocArray::_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___ @ 0x1803AB5D0 (CAssocArray--_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___.c)
 *     CAssocArray::_QueryAllElements__lambda_3c0cc49c364b7e5ba84fde5d41b8c04c___ @ 0x1803AB710 (CAssocArray--_QueryAllElements__lambda_3c0cc49c364b7e5ba84fde5d41b8c04c___.c)
 *     CAssocArray::_QueryAllElements__lambda_91cb8ba7b024f61bcd028817ce897531___ @ 0x1803AB85C (CAssocArray--_QueryAllElements__lambda_91cb8ba7b024f61bcd028817ce897531___.c)
 *     CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___ @ 0x1803AB9A8 (CAssocArray--_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___.c)
 *     CAssocArray::_QueryAllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51___ @ 0x1803ABAF4 (CAssocArray--_QueryAllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocArray::_CacheVerb(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 40) || a2 != 33619975 && a2 != 35061768 && a2 != 35651599 && (a2 & 0x4000000) == 0 )
    return 1LL;
  return result;
}
