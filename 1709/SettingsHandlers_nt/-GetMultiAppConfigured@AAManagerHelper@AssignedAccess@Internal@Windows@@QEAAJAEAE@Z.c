/*
 * XREFs of ?GetMultiAppConfigured@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAE@Z @ 0x18003C30C
 * Callers:
 *     IsMultiAppConfigured @ 0x18003BC60 (IsMultiAppConfigured.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessConfiguration@234@@Z @ 0x18003BF94 (-GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAs.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AAManagerHelper::GetMultiAppConfigured(
        Windows::Internal::AssignedAccess::AAManagerHelper *this,
        bool *a2)
{
  int AssignedAccessConfiguration; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  *a2 = 0;
  AssignedAccessConfiguration = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessConfiguration(
                                  this,
                                  &v9);
  v4 = AssignedAccessConfiguration;
  if ( AssignedAccessConfiguration >= 0 )
  {
    v8 = 0;
    AssignedAccessConfiguration = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *, int *))(*(_QWORD *)v9 + 56LL))(
                                    v9,
                                    &v8);
    v4 = AssignedAccessConfiguration;
    if ( AssignedAccessConfiguration >= 0 )
    {
      v4 = 0;
      *a2 = v8 != 0;
      goto LABEL_7;
    }
    v5 = 87LL;
  }
  else
  {
    v5 = 85LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v5,
    (__int64)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
    (const char *)(unsigned int)AssignedAccessConfiguration);
LABEL_7:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v9);
  return v4;
}
