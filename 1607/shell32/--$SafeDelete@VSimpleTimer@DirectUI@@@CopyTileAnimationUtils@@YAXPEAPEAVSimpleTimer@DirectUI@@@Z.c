/*
 * XREFs of ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x180344474
 * Callers:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x180161AD0 (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x180349DEC (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x18018FBD0 (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 */

void **__fastcall CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(void ***a1)
{
  void **v2; // rcx
  void **result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = DirectUI::SimpleTimer::`scalar deleting destructor'(v2);
    *a1 = 0LL;
  }
  return result;
}
