/*
 * XREFs of ?PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ @ 0x18035A39C
 * Callers:
 *     ?AddPin@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x180359CD0 (-AddPin@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLogging@@XZ @ 0x18035AEDC (-get@-$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLog.c)
 */

void CommonPeopleTelemetry::PinnedPeopleStorageCapExceeded(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (`CommonPeopleTelemetryLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CommonPeopleTelemetryLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CommonPeopleTelemetryLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v0 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<CommonPeopleTelemetryLogging>::get() + 8);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x200000000000uLL) )
      TlgWrite(v1, &unk_180630CE5, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
