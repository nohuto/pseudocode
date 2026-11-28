/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@UEAAJXZ @ 0x1804011A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z @ 0x180404114 (-_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_9bfc867a9c7100a4740d0e4b48179e18_>::InternalResumeRT(
        __int64 a1)
{
  char v1; // dl
  unsigned __int64 v2; // r8

  v1 = *(_BYTE *)(a1 + 80);
  v2 = 0LL;
  if ( v1 )
    v2 = *(unsigned __int16 *)(a1 + 84) | (unsigned __int64)(*(unsigned __int16 *)(a1 + 88) << 16);
  CLauncherTipContextMenu::_HandleBackgroundEnumeration(*(CLauncherTipContextMenu **)(a1 + 72), v1, v2);
  return 0LL;
}
