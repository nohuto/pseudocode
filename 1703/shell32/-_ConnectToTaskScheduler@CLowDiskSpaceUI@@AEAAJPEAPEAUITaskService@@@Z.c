/*
 * XREFs of ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x1802018C4
 * Callers:
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x180203204 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801D6464 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ConnectToTaskScheduler(CLowDiskSpaceUI *this, struct ITaskService **a2)
{
  int v3; // ebx
  __int64 v4; // rax
  __int64 (__fastcall *v5)(void *, __int128 *, __int128 *, __int128 *, __int128 *); // rax
  struct ITaskService *v6; // rax
  __int128 v8; // [rsp+30h] [rbp-39h] BYREF
  __int64 v9; // [rsp+40h] [rbp-29h]
  __int128 v10; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+60h] [rbp-9h]
  __int128 v12; // [rsp+70h] [rbp+7h] BYREF
  __int64 v13; // [rsp+80h] [rbp+17h]
  __int128 v14; // [rsp+90h] [rbp+27h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+37h]
  void *v16; // [rsp+B0h] [rbp+47h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  v3 = SHExtCoCreateFromRegKey(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"TaskScheduler",
         &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         &v16);
  if ( v3 >= 0 )
  {
    v9 = 0LL;
    v4 = *(_QWORD *)v16;
    v8 = xmmword_180574890;
    v10 = xmmword_180574890;
    v5 = *(__int64 (__fastcall **)(void *, __int128 *, __int128 *, __int128 *, __int128 *))(v4 + 80);
    v11 = 0LL;
    v12 = xmmword_180574890;
    v13 = 0LL;
    v14 = xmmword_180574890;
    v15 = 0LL;
    v3 = v5(v16, &v14, &v12, &v10, &v8);
    if ( v3 >= 0 )
    {
      v6 = (struct ITaskService *)v16;
      v16 = 0LL;
      *a2 = v6;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v3;
}
