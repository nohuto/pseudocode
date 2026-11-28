/*
 * XREFs of ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x18029DE84
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180049A10 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z @ 0x18029DD3C (-_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z.c)
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x18029DF1C (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(
        CRegistryVerbsContextMenu *this,
        unsigned int i,
        unsigned int a3)
{
  unsigned int v5; // ebx
  unsigned int j; // edi
  HDSA hdsa; // [rsp+58h] [rbp+20h] BYREF

  v5 = 1;
  hdsa = g_pfn_DSA_Create(1040, 4);
  if ( hdsa )
  {
    if ( (int)CRegistryVerbsContextMenu::_AddFirstItemToCommandArray((struct _DSA **)this, i, &hdsa) >= 0 )
    {
      for ( j = 1; j < a3; ++j )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_CompareItemToCommandArray(
                             this,
                             i,
                             j,
                             (struct CMenuMatchCommand *)&hdsa) )
        {
          v5 = 0;
          break;
        }
      }
    }
    if ( hdsa )
      DSA_Destroy(hdsa);
  }
  return v5;
}
