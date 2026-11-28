/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@QEAA@QEAV1@I@Z @ 0x18001D3C4
 * Callers:
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x18001D2C4 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ @ 0x18001D3F0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ.c)
 */

__int64 __fastcall ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::Iterator(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::GetCurrentObject(a1);
  return a1;
}
