/*
 * XREFs of ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D68D4
 * Callers:
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1804D56DC (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8afc899826e525411ddc2ee0a93c96b4___::Run @ 0x1804D64E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8afc899826e525411ddc2ee0a93c96b4___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D6A04 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardCompareHelper@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardMergeHelper@W4BANNER_NOTIFICATION_EVENT@@@@@@QEAAJ_K0@Z @ 0x1804D6C84 (-_EnsureCapacity@-$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4.c)
 */

PVOID __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
        RTL_SRWLOCK *a1,
        char a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbp
  char *v7; // rdx
  int v8; // eax
  unsigned int *v9; // r8
  int updated; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  char *Ptr; // r8
  unsigned __int64 v14; // rdx
  _DWORD *v15; // rcx
  PVOID v16; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a1 + 35;
  AcquireSRWLockExclusive(a1 + 35);
  if ( !a2 )
  {
    Ptr = (char *)a1[37].Ptr;
    v14 = 0LL;
    if ( Ptr )
    {
      v15 = a1[36].Ptr;
      while ( v15[v14] != a3 )
      {
        if ( ++v14 >= (unsigned __int64)Ptr )
          goto LABEL_13;
      }
      if ( v14 < (unsigned __int64)Ptr )
      {
        if ( (char *)v14 != Ptr - 1 )
          memmove(&v15[v14], &v15[v14 + 1], 4LL * (_QWORD)&Ptr[-v14] - 4);
        --a1[37].Ptr;
        goto LABEL_16;
      }
      v11 = 2147650721LL;
    }
    else
    {
LABEL_13:
      v11 = 2147647531LL;
    }
    v12 = 606LL;
    goto LABEL_15;
  }
  v7 = (char *)a1[37].Ptr;
  if ( v7 == a1[39].Ptr
    && (v8 = CTSimpleArray<enum BANNER_NOTIFICATION_EVENT,4294967294,CTPolicyCoTaskMem<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardCompareHelper<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardMergeHelper<enum BANNER_NOTIFICATION_EVENT>>::_EnsureCapacity(
               &a1[36],
               v7 + 1),
        v8 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      601LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v9 = (unsigned int *)((char *)a1[36].Ptr + 4 * (__int64)a1[37].Ptr++);
    if ( v9 )
      *v9 = a3;
  }
  updated = Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings(a1, a3);
  if ( updated < 0 )
  {
    v11 = (unsigned int)updated;
    v12 = 602LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(retaddr, v12, (__int64)"shell\\shell32\\banners\\datamodel.cpp", (const char *)v11);
  }
LABEL_16:
  v16 = a1[37].Ptr;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return v16;
}
