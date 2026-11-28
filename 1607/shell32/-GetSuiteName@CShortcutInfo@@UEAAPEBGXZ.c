/*
 * XREFs of ?GetSuiteName@CShortcutInfo@@UEAAPEBGXZ @ 0x1801A0660
 * Callers:
 *     ?WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1801809E4 (-WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CShortcutInfo::GetSuiteName(CShortcutInfo *this)
{
  unsigned int v1; // edx

  v1 = *(_DWORD *)(*((_QWORD *)this + 2) + 60LL);
  if ( v1 == -1 )
    return 0LL;
  else
    return (const unsigned __int16 *)(*((_QWORD *)this + 3) + v1);
}
