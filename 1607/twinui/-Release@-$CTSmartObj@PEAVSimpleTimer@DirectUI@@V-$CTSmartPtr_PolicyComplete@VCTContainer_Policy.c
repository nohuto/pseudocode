/*
 * XREFs of ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1803E88F4
 * Callers:
 *     ??1CRearrangeBehavior@@UEAA@XZ @ 0x1803E7C44 (--1CRearrangeBehavior@@UEAA@XZ.c)
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1803E85D0 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1804C93B8 (--1SettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1804CAA08 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1804CD454 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1804CE568 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ??_EProgressTile@@EEAAPEAXI@Z @ 0x1804F3EB0 (--_EProgressTile@@EEAAPEAXI@Z.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x1804F49CC (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x1805B6D64 (--1DevicesUI@@UEAA@XZ.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1805BA78C (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 * Callees:
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18027E580 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 */

void __fastcall CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    DirectUI::SimpleTimer::~SimpleTimer(v1);
    operator delete(v1);
  }
}
