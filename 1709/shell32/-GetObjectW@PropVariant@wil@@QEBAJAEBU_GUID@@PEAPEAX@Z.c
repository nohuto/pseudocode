/*
 * XREFs of ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18023F4A8
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18023ECA0 (--$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@AE.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18033259C (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::PropVariant::GetObjectW(wil::PropVariant *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *); // rcx

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)this == 13 || *(_WORD *)this == 66 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *))*((_QWORD *)this + 1);
    if ( v4 )
      return (**v4)(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe);
  }
  return result;
}
