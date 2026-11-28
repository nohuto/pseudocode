/*
 * XREFs of ?GetConfigSource@AssignedAccessUserInfoHelper@AssignedAccess@Internal@Windows@@SAJPEAUIAssignedAccessUserInfo@234@PEAW4ConfigSource@234@@Z @ 0x18003C2A8
 * Callers:
 *     ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@1AEAW4ConfigSource@234@@Z @ 0x18003C548 (-GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV-$NativeString@V.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessUserInfoHelper::GetConfigSource(
        struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *a1,
        enum Windows::Internal::AssignedAccess::ConfigSource *a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v2 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (unsigned int)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
      (const char *)0x80004003LL,
      v5);
    return v2;
  }
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *, enum Windows::Internal::AssignedAccess::ConfigSource *))(*(_QWORD *)a1 + 64LL))(
         a1,
         a2);
  v2 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x30,
      (__int64)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
      (const char *)(unsigned int)v4);
    return v2;
  }
  return 0LL;
}
