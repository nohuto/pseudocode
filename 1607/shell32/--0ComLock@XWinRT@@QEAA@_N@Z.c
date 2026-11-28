/*
 * XREFs of ??0ComLock@XWinRT@@QEAA@_N@Z @ 0x180063D9C
 * Callers:
 *     ??0?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@1234@Upermission@01234@@Z @ 0x180063A1C (--0-$Vector@W4NetworkMediaType@UX@Networking@Windows@@U-$DefaultEqualityPredicate@W4NetworkMedia.c)
 *     ??0?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z @ 0x1803C20C0 (--0-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foun.c)
 *     ??0?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@1234@Upermission@01234@@Z @ 0x18049BC34 (--0-$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PEAUIItemComm.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

XWinRT::ComLock *__fastcall XWinRT::ComLock::ComLock(XWinRT::ComLock *this, char a2)
{
  APTTYPE v3; // eax
  APTTYPE pAptType; // [rsp+20h] [rbp-18h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-14h] BYREF

  if ( a2 || CoGetApartmentType(&pAptType, &pAptQualifier) < 0 )
  {
    v3 = APTTYPE_MTA;
    pAptType = APTTYPE_MTA;
  }
  else
  {
    v3 = pAptType;
  }
  if ( v3 == APTTYPE_MAINSTA || v3 == APTTYPE_STA )
  {
    *(_DWORD *)this = 1;
    if ( this != (XWinRT::ComLock *)-8LL )
      *((_DWORD *)this + 2) = 0;
  }
  else
  {
    *(_DWORD *)this = 0;
    if ( this != (XWinRT::ComLock *)-8LL )
      InitializeSRWLock((PSRWLOCK)this + 1);
  }
  return this;
}
