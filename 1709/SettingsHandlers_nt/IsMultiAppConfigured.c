/*
 * XREFs of IsMultiAppConfigured @ 0x18003BC60
 * Callers:
 *     ?IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NXZ @ 0x18019CFC0 (-IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18003BEC0 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetMultiAppConfigured@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAE@Z @ 0x18003C30C (-GetMultiAppConfigured@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsMultiAppConfigured(bool *a1)
{
  int MultiAppConfigured; // eax
  unsigned int v3; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 v7; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0;
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v5);
  v7 = 0;
  MultiAppConfigured = Windows::Internal::AssignedAccess::AAManagerHelper::GetMultiAppConfigured(
                         (Windows::Internal::AssignedAccess::AAManagerHelper *)v5,
                         &v7);
  v3 = MultiAppConfigured;
  if ( MultiAppConfigured >= 0 )
  {
    v3 = 0;
    *a1 = v7 != 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xAD,
      (__int64)"base\\embedded\\sys\\lockdown\\config\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)MultiAppConfigured);
  }
  if ( v5[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5[0] + 16LL))(v5[0]);
  return v3;
}
