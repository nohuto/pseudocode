/*
 * XREFs of ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18002D228
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002D37C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x18002D348 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIResourceManager::_RegisterElements(CDUIResourceManager *this)
{
  int v1; // ebx
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v6; // esi

  v1 = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= *((_DWORD *)this + 8) )
      break;
    v4 = (*(__int64 (**)(void))(*((_QWORD *)this + 3) + 8 * v3))();
    v3 = (unsigned int)(v3 + 1);
    v1 = v4;
  }
  while ( v4 >= 0 );
  if ( v1 >= 0 && *((_QWORD *)this + 6) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *((_DWORD *)this + 14) )
        break;
      v1 = (*(__int64 (**)(void))(*((_QWORD *)this + 6) + 16LL * v6))();
      if ( v1 < 0 )
        CDUIResourceManager::_UnregisterElements(this, v6);
      ++v6;
    }
    while ( v1 >= 0 );
  }
  return (unsigned int)v1;
}
