/*
 * XREFs of ?GetFilterConditionTypeFlags@@YA?AW4FC_FLAGS@@PEAUIFilterCondition@@@Z @ 0x180207C3C
 * Callers:
 *     ?DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z @ 0x180207458 (-DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z.c)
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x1803AB7CC (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetFilterConditionTypeFlags(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 72LL))(a1, &v4);
  v2 = v4;
  if ( v1 < 0 )
    return 0;
  return v2;
}
