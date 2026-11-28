/*
 * XREFs of ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B42EC
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B29B0 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18007499C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18014C0E0 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x1802B28B4 (-_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z.c)
 *     GetTaskSchedulerTask @ 0x180553FF4 (GetTaskSchedulerTask.c)
 */

void __fastcall CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait(CLowDiskSpaceUI *this)
{
  CLowDiskSpaceUI *v1; // rcx
  __int64 v2; // rdx
  int v3; // eax
  OLECHAR *v4; // rbx
  __int64 v5; // rdi
  HWND v6; // rcx
  __int128 v7; // [rsp+40h] [rbp+7h] BYREF
  __int64 v8; // [rsp+50h] [rbp+17h]
  BSTR bstrString; // [rsp+60h] [rbp+27h] BYREF
  int v10; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v11; // [rsp+70h] [rbp+37h] BYREF
  struct ITaskService *v12; // [rsp+78h] [rbp+3Fh] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  if ( (int)CLowDiskSpaceUI::_ConnectToTaskScheduler(v1, &v12) >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    if ( (int)GetTaskSchedulerTask(v12, v2, &v11) >= 0 )
    {
      bstrString = 0LL;
      v3 = SHSysAllocString(0LL, &bstrString);
      v4 = bstrString;
      if ( v3 >= 0 )
      {
        bstrString = 0LL;
        v5 = v11;
        v7 = xmmword_18063F3B8;
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&bstrString);
        if ( (*(int (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v5 + 104LL))(v5, &v7, 2LL) >= 0 )
        {
          v10 = 0;
          do
            SHProcessMessagesUntilEvent(v6, 0LL, 0x1388u);
          while ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 72LL))(v11, &v10) >= 0 && v10 != 3 );
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&bstrString);
      }
      if ( v4 )
        SysFreeString(v4);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
}
