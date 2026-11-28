/*
 * XREFs of ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802041B8
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x180202704 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180075100 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18007CF98 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x18020260C (-_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z.c)
 *     GetTaskSchedulerTask @ 0x1804BD9C0 (GetTaskSchedulerTask.c)
 */

void __fastcall CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait(CLowDiskSpaceUI *this)
{
  CLowDiskSpaceUI *v1; // rcx
  __int64 v2; // rdx
  int v3; // eax
  OLECHAR *v4; // rbx
  __int64 v5; // rdi
  __int128 v6; // [rsp+40h] [rbp+7h] BYREF
  __int64 v7; // [rsp+50h] [rbp+17h]
  BSTR bstrString; // [rsp+60h] [rbp+27h] BYREF
  int v9; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v10; // [rsp+70h] [rbp+37h] BYREF
  struct ITaskService *v11; // [rsp+78h] [rbp+3Fh] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  if ( (int)CLowDiskSpaceUI::_ConnectToTaskScheduler(v1, &v11) >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    if ( (int)GetTaskSchedulerTask(v11, v2, &v10) >= 0 )
    {
      bstrString = 0LL;
      v3 = SHSysAllocString(0LL, &bstrString);
      v4 = bstrString;
      if ( v3 >= 0 )
      {
        bstrString = 0LL;
        v5 = v10;
        v6 = xmmword_1805754F0;
        v7 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&bstrString);
        if ( (*(int (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v5 + 104LL))(v5, &v6, 2LL) >= 0 )
        {
          v9 = 0;
          do
            SHProcessMessagesUntilEvent(0LL, 0LL, 0x1388u);
          while ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 72LL))(v10, &v9) >= 0 && v9 != 3 );
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&bstrString);
      }
      if ( v4 )
        SysFreeString(v4);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
}
