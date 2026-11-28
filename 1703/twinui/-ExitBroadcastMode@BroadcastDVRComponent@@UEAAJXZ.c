/*
 * XREFs of ?ExitBroadcastMode@BroadcastDVRComponent@@UEAAJXZ @ 0x1801EE530
 * Callers:
 *     <none>
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18004BDCC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18004BED8 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800B3C04 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall BroadcastDVRComponent::ExitBroadcastMode(BroadcastDVRComponent *this)
{
  wil::details::static_lazy<GameDVRTraceProvider> *v2; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  GameDVR_OutputDebug v5; // [rsp+30h] [rbp-848h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+840h] [rbp-38h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(&v5, "BroadcastDVRComponent_ExitBroadcastMode");
  GameDVR_OutputDebug::OutputString(&v5);
  m_providerHandle = wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v2,
                       (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, asc_1805A00CF, 0LL, 0LL, 2u, &pData);
  *(_WORD *)&this->_fDesktopModeEnabled = 0;
  return 0LL;
}
