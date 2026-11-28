/*
 * XREFs of ??0?$AtomicUpdater@$0A@@detail@XWinRT@@QEAA@XZ @ 0x18049B9CC
 * Callers:
 *     ??0?$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@QEAA@PEAV?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@1234@Upermission@01234@@Z @ 0x18049BAE8 (--0-$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PEAUIItemCommand@.c)
 *     ??0?$SimpleVectorIterator@W4NetworkMediaType@UX@Networking@Windows@@V?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@QEAA@PEAV?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@1234@Upermission@01234@@Z @ 0x18054AC58 (--0-$SimpleVectorIterator@W4NetworkMediaType@UX@Networking@Windows@@V-$Vector@W4NetworkMediaType.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char *__fastcall XWinRT::detail::AtomicUpdater<0>::AtomicUpdater<0>(char *a1)
{
  HRESULT ApartmentType; // eax
  APTTYPE v3; // edx
  char v4; // cl
  APTTYPE pAptType; // [rsp+20h] [rbp-18h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-14h] BYREF

  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  v3 = pAptType;
  v4 = 0;
  if ( ApartmentType < 0 )
    v3 = APTTYPE_MTA;
  if ( v3 == APTTYPE_MAINSTA || v3 == APTTYPE_STA )
    v4 = 1;
  *a1 = v4;
  return a1;
}
