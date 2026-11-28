/*
 * XREFs of ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x18009D544
 * Callers:
 *     ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ @ 0x18009CDD0 (-OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ.c)
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18009CEF4 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18013B170 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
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
