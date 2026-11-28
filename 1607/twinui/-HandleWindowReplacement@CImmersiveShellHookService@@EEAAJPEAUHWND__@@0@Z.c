/*
 * XREFs of ?HandleWindowReplacement@CImmersiveShellHookService@@EEAAJPEAUHWND__@@0@Z @ 0x180044390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::HandleWindowReplacement(
        CImmersiveShellHookService *this,
        HWND a2,
        HWND a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND, HWND))(**((_QWORD **)this + 28) + 48LL))(
           *((_QWORD *)this + 28),
           *((unsigned int *)this + 50),
           a2,
           a3);
}
