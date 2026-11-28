/*
 * XREFs of ?SetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAJ_N@Z @ 0x1801930E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::SetValue(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 264) = a2;
  (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenOverlayEnabled *, SystemSettings::Personalization::LockScreenOverlayEnabled *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
