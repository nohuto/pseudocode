/*
 * XREFs of ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x180591060
 * Callers:
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805D4378 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805D44A4 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
        LauncherNotifyHelper *this,
        const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int16 dwItem1; // [rsp+20h] [rbp-238h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-236h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-232h]
  int v9; // [rsp+28h] [rbp-230h]
  __int16 dwItem2; // [rsp+30h] [rbp-228h] BYREF
  unsigned __int16 v11[263]; // [rsp+32h] [rbp-226h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  memset_0(&dwItem2, 0, 0x20CuLL);
  dwItem2 = 522;
  if ( this && (v3 = StringCchCopyW((char *)v11, 260LL, (char *)this), v4 = v3, v3 < 0) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x125,
      (__int64)"shell\\lib\\launcherdatalayerutil\\launcherdatalayerutil.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
    dwItem1_6 = 0;
    v9 = 0;
    dwItem1_2 = 25;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, &dwItem2);
    return 0LL;
  }
}
