/*
 * XREFs of ?SetDesktopMode@BroadcastDVRComponent@@UEAAJE@Z @ 0x1802F6170
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x180091658 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x1801A310C (-IsWindowsServer@@YA_NXZ.c)
 *     ?BroadcastDVRComponent_SetDesktopMode@GameDVRTraceProvider@@SAXPEBG@Z @ 0x1802F4020 (-BroadcastDVRComponent_SetDesktopMode@GameDVRTraceProvider@@SAXPEBG@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::SetDesktopMode(BroadcastDVRComponent *this, char a2)
{
  BroadcastDVRComponent *v4; // rcx
  const WCHAR *v5; // rcx

  if ( *((_BYTE *)this + 368) && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v4) )
  {
    v5 = (const WCHAR *)L"Enabled";
    if ( !a2 )
      v5 = L"Disabled";
    GameDVRTraceProvider::BroadcastDVRComponent_SetDesktopMode(v5);
    *((_BYTE *)this + 383) = a2 != 0;
  }
  return 0LL;
}
