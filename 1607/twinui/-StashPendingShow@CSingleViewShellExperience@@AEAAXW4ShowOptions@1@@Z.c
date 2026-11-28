/*
 * XREFs of ?StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z @ 0x18004B2B8
 * Callers:
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004B2E8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004B4B8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSingleViewShellExperience::StashPendingShow(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 72) = 1;
  if ( (a2 & 1) != 0 )
    *(_DWORD *)(a1 + 76) |= 1u;
  if ( (a2 & 2) != 0 )
    *(_DWORD *)(a1 + 76) |= 2u;
  if ( (a2 & 4) != 0 )
    *(_DWORD *)(a1 + 76) |= 4u;
}
