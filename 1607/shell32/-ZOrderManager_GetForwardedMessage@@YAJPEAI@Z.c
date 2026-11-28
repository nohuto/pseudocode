/*
 * XREFs of ?ZOrderManager_GetForwardedMessage@@YAJPEAI@Z @ 0x1800762D0
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001F6C0 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x180076150 (-ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall ZOrderManager_GetForwardedMessage(unsigned int *a1)
{
  int Error; // ebx
  UINT v2; // eax
  __int64 v5; // rcx

  *a1 = 0;
  Error = 0;
  v2 = CZOrderManager::s_uForwardMessage;
  if ( !CZOrderManager::s_uForwardMessage )
  {
    v2 = RegisterWindowMessageW(L"ForwardMessage");
    CZOrderManager::s_uForwardMessage = v2;
    if ( !v2 )
    {
      Error = ResultFromKnownLastError(v5);
      if ( Error < 0 )
        return (unsigned int)Error;
      v2 = CZOrderManager::s_uForwardMessage;
    }
  }
  *a1 = v2;
  return (unsigned int)Error;
}
