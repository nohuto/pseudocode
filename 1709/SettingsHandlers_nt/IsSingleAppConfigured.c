/*
 * XREFs of IsSingleAppConfigured @ 0x18003BCE0
 * Callers:
 *     ?IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NXZ @ 0x18019CFC0 (-IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18003BEC0 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAEAEAW4ConfigSource@234@@Z @ 0x18003C768 (-GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAEAEAW4ConfigSource@23.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSingleAppConfigured(bool *a1, _DWORD *a2)
{
  int SingleAppInfo; // eax
  unsigned int v5; // ebx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0;
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v7);
  v9 = 0;
  SingleAppInfo = Windows::Internal::AssignedAccess::AAManagerHelper::GetSingleAppInfo(
                    (Windows::Internal::AssignedAccess::AAManagerHelper *)v7,
                    &v9,
                    (enum Windows::Internal::AssignedAccess::ConfigSource *)&v10);
  v5 = SingleAppInfo;
  if ( SingleAppInfo >= 0 )
  {
    v5 = 0;
    *a1 = v9 != 0;
    *a2 = v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xA2,
      (__int64)"base\\embedded\\sys\\lockdown\\config\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)SingleAppInfo);
  }
  if ( v7[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[0] + 16LL))(v7[0]);
  return v5;
}
