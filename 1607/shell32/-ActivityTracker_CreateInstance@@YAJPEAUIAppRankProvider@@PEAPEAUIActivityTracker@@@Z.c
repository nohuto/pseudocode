/*
 * XREFs of ?ActivityTracker_CreateInstance@@YAJPEAUIAppRankProvider@@PEAPEAUIActivityTracker@@@Z @ 0x18008D7A4
 * Callers:
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F83D0 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VActivityTracker@@UIActivityTracker@@AEAPEAUIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivityTracker@@AEAPEAUIAppRankProvider@@@Z @ 0x18008D7F8 (--$MakeAndInitialize@VActivityTracker@@UIActivityTracker@@AEAPEAUIAppRankProvider@@@Details@WRL@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ActivityTracker_CreateInstance(struct IAppRankProvider *a1, struct IActivityTracker **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  *(_QWORD *)v5 = a1;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<ActivityTracker,IActivityTracker,IAppRankProvider * &>(a2, v5);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x84,
    (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
