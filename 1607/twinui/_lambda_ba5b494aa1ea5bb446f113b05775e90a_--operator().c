/*
 * XREFs of _lambda_ba5b494aa1ea5bb446f113b05775e90a_::operator() @ 0x1805A70B8
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@IV?$Vector@IU?$DefaultEqualityPredicate@I@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@2345@U?$DefaultVectorOptions@I@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@2345@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAI0@Z @ 0x1805A7A10 (-GetMany@-$SimpleVectorIterator@IV-$Vector@IU-$DefaultEqualityPredicate@I@Internal@Collections@F.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall lambda_ba5b494aa1ea5bb446f113b05775e90a_::operator()(__int64 a1)
{
  __int64 i; // r9
  _DWORD **result; // rax

  for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a1; i = (unsigned int)(i + 1) )
    *(_DWORD *)(**(_QWORD **)(a1 + 8) + 4 * i) = 0;
  result = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 = 0;
  return result;
}
