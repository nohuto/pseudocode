/*
 * XREFs of ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18006694C
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18006674C (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800CBED4 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::RevokeClassObject(CDesktopWallpaper *this)
{
  HRESULT result; // eax
  DWORD v3; // ecx

  result = 1;
  v3 = *((_DWORD *)this + 208);
  if ( v3 )
  {
    result = CoRevokeClassObject(v3);
    *((_DWORD *)this + 208) = 0;
  }
  return result;
}
