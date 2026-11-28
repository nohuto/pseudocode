/*
 * XREFs of ?IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z @ 0x180282460
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18015B2E4 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180342EF0 (-GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IViewSettings_IsGroupAscending(struct IViewSettings *a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 1LL;
  v2 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, _QWORD, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, 0LL, &v2);
    return v2;
  }
  return result;
}
