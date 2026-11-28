/*
 * XREFs of ?WindowsHelloActiveWNFCallback@CCortanaExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801A5200
 * Callers:
 *     <none>
 * Callees:
 *     CortanaHelpers::SetWindowsHelloActive @ 0x1800C7984 (CortanaHelpers--SetWindowsHelloActive.c)
 *     ?PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4E54 (-PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::WindowsHelloActiveWNFCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        ULONG a6)
{
  int v8; // [rsp+20h] [rbp-8h]

  if ( a5 && a6 == 4 && *a5 )
  {
    CortanaHelpers::SetWindowsHelloActive(1, a2, a3, a4, v8);
    CCortanaExperienceManager::PostTargetedMessage(a4, 5u, 1u);
  }
  return 0LL;
}
