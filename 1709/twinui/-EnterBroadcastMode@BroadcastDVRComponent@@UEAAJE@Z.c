/*
 * XREFs of ?EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z @ 0x1801CE350
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18003A0D4 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x1800B5790 (-IsWindowsServer@@YA_NXZ.c)
 *     ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z @ 0x1801CD624 (-BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::EnterBroadcastMode(
        BroadcastDVRComponent *this,
        unsigned __int8 fDesktopModeEnabled)
{
  BroadcastDVRComponent *v4; // rcx
  const wchar_t *v5; // rcx

  if ( this->_fComponentInitialized && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v4) )
  {
    v5 = L"Enabled";
    if ( !fDesktopModeEnabled )
      v5 = L"Disabled";
    GameDVRTraceProvider::BroadcastDVRComponent_EnterBroadcastMode(v5);
    this->_fInBroadcastMode = 1;
    this->_fDesktopModeEnabled = fDesktopModeEnabled != 0;
  }
  return 0LL;
}
