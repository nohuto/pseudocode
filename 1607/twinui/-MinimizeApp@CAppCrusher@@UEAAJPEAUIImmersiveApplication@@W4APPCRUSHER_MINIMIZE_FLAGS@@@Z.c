/*
 * XREFs of ?MinimizeApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z @ 0x1802867C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::MinimizeApp(__int64 a1, __int64 a2, int a3)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 32LL))(
           a1 + 8,
           a2,
           0LL,
           0LL,
           a3);
}
