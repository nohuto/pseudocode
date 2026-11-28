/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z @ 0x1801F25F0
 * Callers:
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x1801F316C (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18004BDCC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18004BED8 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18004C5B0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800B3C04 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(HRESULT hr, const wchar_t *AUMID)
{
  wil::details::static_lazy<GameDVRTraceProvider> *v3; // rcx
  const _TlgProvider_t *v4; // r10
  ULONG cData; // r11d
  HRESULT v6; // [rsp+30h] [rbp-D0h]
  HRESULT v7; // [rsp+40h] [rbp-C0h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+860h] [rbp+760h] BYREF

  v7 = hr;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "IsGameManager_UpdateGameConfigStoreForStoreApp");
  v6 = v7;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"hr=0x%08X ",
    v6);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "AUMID",
    AUMID);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  if ( wil::details::static_lazy<GameDVRTraceProvider>::get(
         v3,
         (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v7;
    _TlgData[2].Size = 4;
    TlgCreateWsz(&_TlgData[3], AUMID);
    TlgWrite(
      v4,
      (char *)&`GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      cData,
      _TlgData);
  }
}
