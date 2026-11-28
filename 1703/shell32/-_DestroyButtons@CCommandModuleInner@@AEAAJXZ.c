/*
 * XREFs of ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800888C4
 * Callers:
 *     ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ @ 0x180088280 (-OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ.c)
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800882BC (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800E7D2C (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_DestroyButtons(CCommandModuleInner *this)
{
  int *v3; // rax
  int v4; // ebx

  if ( *((_QWORD *)this + 29) )
  {
    v3 = (int *)*((_QWORD *)this + 29);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    while ( --v4 >= 0 )
      CCommandModuleInner::_DestroyButton(this, v4);
  }
  return 0LL;
}
