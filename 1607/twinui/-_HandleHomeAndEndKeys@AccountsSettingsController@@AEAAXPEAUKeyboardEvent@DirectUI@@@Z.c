/*
 * XREFs of ?_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804CDF84
 * Callers:
 *     ?OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1804CDBD0 (-OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ @ 0x1804CE268 (-_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::_HandleHomeAndEndKeys(
        AccountsSettingsController *this,
        struct DirectUI::KeyboardEvent *a2)
{
  __int64 v4; // rcx

  if ( *((_WORD *)a2 + 16) == 36 )
  {
    if ( !*((_QWORD *)this + 11) )
      return;
    AccountsSettingsController::_SetKeyFocusVisual(this);
    v4 = *((_QWORD *)this + 11);
    goto LABEL_7;
  }
  if ( *((_WORD *)a2 + 16) == 35 && *((_QWORD *)this + 10) )
  {
    AccountsSettingsController::_SetKeyFocusVisual(this);
    v4 = *((_QWORD *)this + 10);
LABEL_7:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
    *((_BYTE *)a2 + 8) = 1;
  }
}
