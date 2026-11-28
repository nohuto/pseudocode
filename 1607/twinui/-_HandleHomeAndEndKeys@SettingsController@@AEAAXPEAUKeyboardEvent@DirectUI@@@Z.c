/*
 * XREFs of ?_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804CA1AC
 * Callers:
 *     ?OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1804C9D70 (-OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_SetKeyFocusVisual@SettingsController@@AEAAXXZ @ 0x1804CA6CC (-_SetKeyFocusVisual@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_HandleHomeAndEndKeys(SettingsController *this, struct DirectUI::KeyboardEvent *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 *v6; // rbx

  if ( *((_WORD *)a2 + 16) == 36 )
  {
    if ( !*((_QWORD *)this + 16) )
      return;
    SettingsController::_SetKeyFocusVisual(this);
    v4 = (__int64 *)*((_QWORD *)this + 16);
    v5 = *v4;
    goto LABEL_8;
  }
  if ( *((_WORD *)a2 + 16) == 35 )
  {
    v6 = (__int64 *)*((_QWORD *)this + 15);
    if ( v6 || (v6 = (__int64 *)*((_QWORD *)this + 16)) != 0LL )
    {
      SettingsController::_SetKeyFocusVisual(this);
      v5 = *v6;
      v4 = v6;
LABEL_8:
      (*(void (__fastcall **)(__int64 *))(v5 + 168))(v4);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
}
