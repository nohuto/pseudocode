/*
 * XREFs of ?MinimizeApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z @ 0x180178E40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::MinimizeApp(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        APPCRUSHER_MINIMIZE_FLAGS acMinimizeFlags)
{
  return (*(__int64 (__fastcall **)(_BYTE *, IImmersiveApplication *, _QWORD, _QWORD, APPCRUSHER_MINIMIZE_FLAGS))(*(_QWORD *)&this->gap8 + 32LL))(
           &this->gap8,
           pImmApp,
           0LL,
           0LL,
           acMinimizeFlags);
}
