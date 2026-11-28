/*
 * XREFs of ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x18057E4E4
 * Callers:
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x18057D4B0 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     ?Run@?$CTaskWrapper@V_lambda_2ad3dabe7353a18c7aff7788f336ded4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18057DE30 (-Run@-$CTaskWrapper@V_lambda_2ad3dabe7353a18c7aff7788f336ded4_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x18057E624 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardCompareHelper@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardMergeHelper@W4BANNER_NOTIFICATION_EVENT@@@@@@QEAAJ_K0@Z @ 0x18057E8C8 (-_EnsureCapacity@-$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4.c)
 */

PVOID __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
        RTL_SRWLOCK *a1,
        char a2,
        unsigned int a3)
{
  char *v6; // rdx
  int v7; // eax
  unsigned int *v8; // r8
  int updated; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  char *Ptr; // r8
  unsigned __int64 v13; // rdx
  _DWORD *v14; // rcx
  PVOID v15; // rbx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::srwlock::lock_exclusive(a1 + 35, &SRWLock);
  if ( !a2 )
  {
    Ptr = (char *)a1[37].Ptr;
    v13 = 0LL;
    if ( Ptr )
    {
      v14 = a1[36].Ptr;
      while ( v14[v13] != a3 )
      {
        if ( ++v13 >= (unsigned __int64)Ptr )
          goto LABEL_13;
      }
      if ( v13 < (unsigned __int64)Ptr )
      {
        if ( (char *)v13 != Ptr - 1 )
          memmove(&v14[v13], &v14[v13 + 1], 4LL * (_QWORD)&Ptr[-v13] - 4);
        --a1[37].Ptr;
        goto LABEL_16;
      }
      v10 = 2147650721LL;
    }
    else
    {
LABEL_13:
      v10 = 2147647531LL;
    }
    v11 = 465LL;
    goto LABEL_15;
  }
  v6 = (char *)a1[37].Ptr;
  if ( v6 == a1[39].Ptr
    && (v7 = CTSimpleArray<enum BANNER_NOTIFICATION_EVENT,4294967294,CTPolicyCoTaskMem<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardCompareHelper<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardMergeHelper<enum BANNER_NOTIFICATION_EVENT>>::_EnsureCapacity(
               &a1[36],
               v6 + 1),
        v7 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1CC,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    v8 = (unsigned int *)((char *)a1[36].Ptr + 4 * (__int64)a1[37].Ptr++);
    if ( v8 )
      *v8 = a3;
  }
  updated = Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings(a1, a3);
  if ( updated < 0 )
  {
    v10 = (unsigned int)updated;
    v11 = 461LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)v10);
  }
LABEL_16:
  v15 = a1[37].Ptr;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v15;
}
