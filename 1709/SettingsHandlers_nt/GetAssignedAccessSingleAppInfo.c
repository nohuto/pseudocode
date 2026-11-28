/*
 * XREFs of GetAssignedAccessSingleAppInfo @ 0x18003BB30
 * Callers:
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180029EF0 (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18002A618 (-InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18002A730 (-InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18003BEC0 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0@Z @ 0x18003C870 (-GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$NativeString@V-$Co.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall GetAssignedAccessSingleAppInfo(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  int SingleAppInfo; // eax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a1,
         &PreviousValue,
         -1LL);
  if ( v3 < 0 )
  {
    v4 = 60LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"base\\embedded\\sys\\lockdown\\config\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a2,
         &PreviousValue,
         -1LL);
  if ( v3 < 0 )
  {
    v4 = 61LL;
    goto LABEL_3;
  }
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v7);
  SingleAppInfo = Windows::Internal::AssignedAccess::AAManagerHelper::GetSingleAppInfo((Windows::Internal::AssignedAccess::AAManagerHelper *)v7);
  v3 = SingleAppInfo;
  if ( SingleAppInfo >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x40,
      (__int64)"base\\embedded\\sys\\lockdown\\config\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)SingleAppInfo);
  if ( v7[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[0] + 16LL))(v7[0]);
  return (unsigned int)v3;
}
