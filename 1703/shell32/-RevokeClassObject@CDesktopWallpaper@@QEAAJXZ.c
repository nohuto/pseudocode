/*
 * XREFs of ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18008F9E4
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x18007895C (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18008FAAC (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::RevokeClassObject(CDesktopWallpaper *this)
{
  HRESULT result; // eax
  DWORD v3; // ecx

  result = 1;
  v3 = *((_DWORD *)this + 270);
  if ( v3 )
  {
    result = CoRevokeClassObject(v3);
    *((_DWORD *)this + 270) = 0;
  }
  return result;
}
