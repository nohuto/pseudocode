/*
 * XREFs of ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18002C710
 * Callers:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x18002C630 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18002C6C4 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z @ 0x18008527C (-ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z.c)
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x1800B8228 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800BEAF8 (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800D088C (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18002C7DC (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 *     _alloca_probe @ 0x18008C900 (_alloca_probe.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x1800B71B4 (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  bool v7; // bl
  __int64 result; // rax
  _BYTE v9[144]; // [rsp+80h] [rbp-1558h] BYREF
  _BYTE pExceptionObject[160]; // [rsp+110h] [rbp-14C8h] BYREF
  unsigned __int16 v11[2048]; // [rsp+5B0h] [rbp-1028h] BYREF

  v7 = !a7 && wil::details::g_pfnThrowPlatformException;
  result = wil::details::LogFailure(a1, a2, a3, a4, a5, a6, a7);
  if ( a7 == 4 )
    __fastfail(7u);
  if ( !a7 )
  {
    if ( v7 )
      wil::details::g_pfnThrowPlatformException((const struct wil::FailureInfo *)v9, v11);
    wil::StoredFailureInfo::StoredFailureInfo(
      (wil::StoredFailureInfo *)pExceptionObject,
      (const struct wil::FailureInfo *)v9);
    throw (wil::ResultException *)pExceptionObject;
  }
  return result;
}
