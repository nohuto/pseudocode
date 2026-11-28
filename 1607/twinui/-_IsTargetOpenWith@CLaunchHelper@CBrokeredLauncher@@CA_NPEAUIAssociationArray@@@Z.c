/*
 * XREFs of ?_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x1802D8088
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1802D969C (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGP.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CBrokeredLauncher::CLaunchHelper::_IsTargetOpenWith(struct IAssociationArray *a1)
{
  int v1; // eax
  char v2; // cl
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (*(__int64 (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, _QWORD *))(*(_QWORD *)a1 + 40LL))(
         a1,
         38207501LL,
         0LL,
         v5);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = v5[0] - *(_QWORD *)&CLSID_ExecuteUnknown.Data1;
    if ( v5[0] == *(_QWORD *)&CLSID_ExecuteUnknown.Data1 )
      v3 = v5[1] - *(_QWORD *)CLSID_ExecuteUnknown.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
