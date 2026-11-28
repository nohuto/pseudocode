/*
 * XREFs of ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x140015D5C
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001DB0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009BD0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x14002E532 (memcpy_0.c)
 */

__int64 __fastcall CUser::SetSamCompatibleUserName(HANDLE *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  unsigned int v6; // edi
  void *v7; // rax

  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = v5 + 1;
  v7 = HeapAlloc(this[1], 8u, 2LL * v6);
  this[12] = v7;
  if ( v7 )
  {
    memcpy_0(v7, a2, 2LL * v6);
    *((_WORD *)this[12] + v6 - 1) = 0;
  }
  else
  {
    return 14;
  }
  return v4;
}
