/*
 * XREFs of _lambda_bde39b43cf84ffa841785fd505f37646_::operator() @ 0x18041039C
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x180411CF0 (-MoveNext@-$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PEAUIItemC.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_5b6f679a1f1a8bdca5f825d23365a375___lambda_2ce2af5873ad9200971915de596a39f6___ @ 0x18040F2DC (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_5b6f679a1f1a8bdca5f825d23365a375___lambda_2c.c)
 *     _lambda_5b6f679a1f1a8bdca5f825d23365a375_::operator() @ 0x1804102DC (_lambda_5b6f679a1f1a8bdca5f825d23365a375_--operator().c)
 */

__int64 __fastcall lambda_bde39b43cf84ffa841785fd505f37646_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  _BYTE ***v2; // rax
  unsigned int *v3; // rcx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v1 = *a1;
  v5[0] = a1[1];
  v5[1] = &v6;
  v2 = (_BYTE ***)a1[2];
  v6 = v1;
  v3 = (unsigned int *)(v1 + 40);
  if ( *(_BYTE *)(v1 + 56) )
    return lambda_5b6f679a1f1a8bdca5f825d23365a375_::operator()((__int64)v5, *v3, (_DWORD *)(v1 + 40));
  else
    return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_5b6f679a1f1a8bdca5f825d23365a375___lambda_2ce2af5873ad9200971915de596a39f6___(
             (volatile signed __int32 *)v3,
             (__int64)v5,
             v2);
}
