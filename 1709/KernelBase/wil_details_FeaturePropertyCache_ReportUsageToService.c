/*
 * XREFs of wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C
 * Callers:
 *     ReplaceFileW @ 0x18000A490 (ReplaceFileW.c)
 *     DeleteFileW @ 0x18000E190 (DeleteFileW.c)
 *     FindFirstFileExW @ 0x18003C750 (FindFirstFileExW.c)
 *     GetFileAttributesW @ 0x18003D4A0 (GetFileAttributesW.c)
 *     GetFileAttributesExW @ 0x180041430 (GetFileAttributesExW.c)
 *     CreateDirectoryW @ 0x18004A6E0 (CreateDirectoryW.c)
 *     CreateFile2 @ 0x180066FC0 (CreateFile2.c)
 *     BasepIsProcessLongPathAwareByPolicy @ 0x1800670FC (BasepIsProcessLongPathAwareByPolicy.c)
 *     MoveFileExW @ 0x18006C520 (MoveFileExW.c)
 *     SetFileAttributesW @ 0x1800728B0 (SetFileAttributesW.c)
 *     RemoveDirectoryW @ 0x180076EA0 (RemoveDirectoryW.c)
 *     NlsUpdateSystemLocale @ 0x1800B8E70 (NlsUpdateSystemLocale.c)
 * Callees:
 *     wil_details_FeaturePropertyCache_ReportUsageToServiceDirect @ 0x180067288 (wil_details_FeaturePropertyCache_ReportUsageToServiceDirect.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall wil_details_FeaturePropertyCache_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5)
{
  _UNKNOWN **result; // rax
  unsigned int v8; // edi
  __int64 v9; // r8
  int v10; // r8d
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = &retaddr;
  v8 = a2;
  if ( a5 )
  {
    switch ( a5 )
    {
      case 1:
        v9 = a4 == 0 ? 4 : 0;
        break;
      case 2:
        v9 = a4 != 0 ? 1 : 5;
        break;
      case 3:
        v9 = a4 != 0 ? 2 : 6;
        break;
      case 4:
        v9 = a4 != 0 ? 3 : 7;
        break;
      case 5:
        v9 = a4 != 0 ? 8 : 10;
        break;
      case 6:
        v9 = a4 != 0 ? 9 : 11;
        break;
      default:
        if ( (unsigned __int8)(a5 - 100) > 0x31u )
        {
          v9 = 255LL;
        }
        else
        {
          v10 = (unsigned __int8)(a5 - 100);
          if ( a4 )
            v9 = (unsigned int)(v10 + 100);
          else
            v9 = (unsigned int)(v10 + 150);
        }
        break;
    }
    result = (_UNKNOWN **)wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(a1, a2, v9);
    if ( (_DWORD)result )
    {
      result = (_UNKNOWN **)g_wil_details_pfnFeatureLoggingHook;
      if ( g_wil_details_pfnFeatureLoggingHook )
        return (_UNKNOWN **)g_wil_details_pfnFeatureLoggingHook(v8, a3, 0LL, a4, &a5, 0LL, 0, 1LL);
    }
  }
  return result;
}
