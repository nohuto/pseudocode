/*
 * XREFs of ?_GetShellDetails@CFolder@@AEAAPEAUIShellDetails@@XZ @ 0x180509510
 * Callers:
 *     ?GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z @ 0x180508840 (-GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

struct IShellDetails *__fastcall CFolder::_GetShellDetails(CFolder *this)
{
  char *v1; // rbx
  __int64 v2; // r10

  v1 = (char *)this + 120;
  if ( !*((_QWORD *)this + 15) )
  {
    v2 = *((_QWORD *)this + 13);
    if ( v2 )
      (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(*(_QWORD *)v2 + 64LL))(
        *((_QWORD *)this + 13),
        *((_QWORD *)this + 18),
        &GUID_000214ec_0000_0000_c000_000000000046,
        (char *)this + 120);
  }
  return *(struct IShellDetails **)v1;
}
