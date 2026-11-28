/*
 * XREFs of ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x1804A9DA0
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1804A9E20 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

__int64 __fastcall CDUIResourceManager::_RegisterElements(CDUIResourceManager *this)
{
  int v1; // ebx
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v5; // esi

  v1 = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= this->_cRegister )
      break;
    v4 = this->_rgRegister[v3]();
    v3 = (unsigned int)(v3 + 1);
    v1 = v4;
  }
  while ( v4 >= 0 );
  if ( v1 >= 0 && this->_rgRegisterPairs )
  {
    v5 = 0;
    do
    {
      if ( v5 >= this->_cRegisterPairs )
        break;
      v1 = this->_rgRegisterPairs[v5].pfnRegisterProc();
      if ( v1 < 0 )
        CDUIResourceManager::_UnregisterElements(this, v5);
      ++v5;
    }
    while ( v1 >= 0 );
  }
  return (unsigned int)v1;
}
