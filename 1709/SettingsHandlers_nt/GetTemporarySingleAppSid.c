/*
 * XREFs of GetTemporarySingleAppSid @ 0x18003BBFC
 * Callers:
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180029EF0 (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18002A618 (-InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18002A730 (-InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18003BEC0 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetSettingsAppTemporaryUserSid@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@@Z @ 0x18003C39C (-GetSettingsAppTemporaryUserSid@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Nati.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetTemporarySingleAppSid(__int64 a1)
{
  int SettingsAppTemporaryUserSid; // eax
  unsigned int v3; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v5);
  SettingsAppTemporaryUserSid = Windows::Internal::AssignedAccess::AAManagerHelper::GetSettingsAppTemporaryUserSid(
                                  v5,
                                  a1);
  v3 = SettingsAppTemporaryUserSid;
  if ( SettingsAppTemporaryUserSid >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xBC,
      (__int64)"base\\embedded\\sys\\lockdown\\config\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)SettingsAppTemporaryUserSid);
  if ( v5[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5[0] + 16LL))(v5[0]);
  return v3;
}
