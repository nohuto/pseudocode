/*
 * XREFs of ?ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PinEventSource@PeopleTelemetry@@I@Z @ 0x180359EF8
 * Callers:
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x18035A830 (-RemovePin@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLogging@@XZ @ 0x18035AEDC (-get@-$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLog.c)
 */

char __fastcall CommonPeopleTelemetry::ContactUnpinned_(__int64 a1, int a2, int a3)
{
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  int v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  int *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]
  int v16; // [rsp+B0h] [rbp+18h] BYREF

  v16 = a3;
  if ( (`CommonPeopleTelemetryLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CommonPeopleTelemetryLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CommonPeopleTelemetryLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v4 = wil::details::static_lazy<CommonPeopleTelemetryLogging>::get();
  v5 = *(const struct _TlgProvider_t **)(v4 + 8);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v12 = 0;
      v15 = 0;
      v10 = &v8;
      v13 = &v16;
      v8 = a2;
      v11 = 4;
      v14 = 4;
      LOBYTE(v4) = TlgWrite(v6, &unk_180630C85, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
