/*
 * XREFs of ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x1800F7B70
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800F8318 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Provider@OpenWithLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18027C4F0 (-Provider@OpenWithLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>(
        const wchar_t **extOrUriScheme,
        const wchar_t **progId)
{
  const _TlgProvider_t *v4; // rax
  const _TlgProvider_t *v5; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-58h] BYREF

  v4 = OpenWithLogging::Provider();
  if ( v4->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v4, 0x400000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *extOrUriScheme);
      TlgCreateWsz(&_TlgData[3], *progId);
      TlgWrite(
        v5,
        (char *)&`OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        4u,
        _TlgData);
    }
  }
}
