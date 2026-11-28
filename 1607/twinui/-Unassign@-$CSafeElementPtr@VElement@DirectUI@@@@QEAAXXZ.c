/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1804C79AC
 * Callers:
 *     ??1CSettingsFlowController@@EEAA@XZ @ 0x1804C71A8 (--1CSettingsFlowController@@EEAA@XZ.c)
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z @ 0x1804C741C (-Assign@-$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z.c)
 *     ??1CSafeElementProxy@@MEAA@XZ @ 0x1804C9394 (--1CSafeElementProxy@@MEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1804C93B8 (--1SettingsController@@MEAA@XZ.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x1804CA0E0 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1804CD454 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1804CDF1C (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::Unassign(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
