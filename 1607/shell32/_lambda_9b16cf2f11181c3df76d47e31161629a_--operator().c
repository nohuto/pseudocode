/*
 * XREFs of _lambda_9b16cf2f11181c3df76d47e31161629a_::operator() @ 0x18054AE78
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@W4NetworkMediaType@UX@Networking@Windows@@V?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAW4NetworkMediaType@UX@Networking@5@PEAI@Z @ 0x18054B3C0 (-GetMany@-$SimpleVectorIterator@W4NetworkMediaType@UX@Networking@Windows@@V-$Vector@W4NetworkMed.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall lambda_9b16cf2f11181c3df76d47e31161629a_::operator()(__int64 a1)
{
  __int64 i; // r9
  _DWORD **result; // rax

  for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a1; i = (unsigned int)(i + 1) )
    *(_DWORD *)(**(_QWORD **)(a1 + 8) + 4 * i) = 0;
  result = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 = 0;
  return result;
}
