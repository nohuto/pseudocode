/*
 * XREFs of ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x1802544CC
 * Callers:
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802556B0 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHExtCoCreateFromRegKey @ 0x1804F25E4 (SHExtCoCreateFromRegKey.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ConnectToTaskScheduler(CLowDiskSpaceUI *this, struct ITaskService **a2)
{
  int v3; // ebx
  struct ITaskService v4; // rax
  HRESULT (__stdcall *Connect)(ITaskService *, VARIANT, VARIANT, VARIANT, VARIANT); // rdi
  struct ITaskService *v6; // rax
  __int128 v8; // [rsp+38h] [rbp-39h] BYREF
  __int64 v9; // [rsp+48h] [rbp-29h]
  __int128 v10; // [rsp+58h] [rbp-19h] BYREF
  __int64 v11; // [rsp+68h] [rbp-9h]
  __int128 v12; // [rsp+78h] [rbp+7h] BYREF
  __int64 v13; // [rsp+88h] [rbp+17h]
  __int128 v14; // [rsp+98h] [rbp+27h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+37h]
  struct ITaskService *v16; // [rsp+B8h] [rbp+47h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
  v3 = SHExtCoCreateFromRegKey(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"TaskScheduler",
         &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         &v16);
  if ( v3 >= 0 )
  {
    v10 = xmmword_18067CD00;
    v4.lpVtbl = v16->lpVtbl;
    v11 = 0LL;
    v8 = xmmword_18067CD00;
    Connect = v4.lpVtbl->Connect;
    v9 = 0LL;
    v14 = xmmword_18067CD00;
    v15 = 0LL;
    v12 = xmmword_18067CD00;
    v13 = 0LL;
    v3 = ((__int64 (__fastcall *)(struct ITaskService *, __int128 *, __int128 *, __int128 *, __int128 *))Connect)(
           v16,
           &v12,
           &v14,
           &v8,
           &v10);
    if ( v3 >= 0 )
    {
      v6 = v16;
      v16 = 0LL;
      *a2 = v6;
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v3;
}
