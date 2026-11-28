/*
 * XREFs of WPP_SF_SSDDD @ 0x1801E509C
 * Callers:
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801DFC70 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SSDDD(
        unsigned __int64 Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const wchar_t *_a3,
        const wchar_t *_a4)
{
  __int64 v6; // rcx
  __int64 v7; // rax

  v6 = -1LL;
  if ( _a4 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( _a4[v7] );
  }
  if ( _a3 )
  {
    do
      ++v6;
    while ( _a3[v6] );
  }
  if ( !_a3 )
    _a3 = L"NULL";
  EtwTraceMessage(Logger, 43LL, WPP_6caba93cf47e318f7e9d2b28acb99dd2_Traceguids, 10LL, _a3);
}
