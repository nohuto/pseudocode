/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z @ 0x18044ED6C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69d266a8e4b352ccfc30616d9c52df8b___::Run @ 0x18044EA00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_69d266a8e4b352ccfc30616d9c52df8b___--Run.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateShellInfraDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x18044DF94 (-CreateShellInfraDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x18044EA30 (-ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z.c)
 */

__int64 __fastcall ShowShellInfrastuctureCriticalFailureDialogWorker(int a1)
{
  __int64 v2; // r8
  int inited; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v12; // [rsp+48h] [rbp+10h] BYREF

  if ( !GetSystemMetrics(67) )
  {
    LOBYTE(v2) = 1;
    inited = InitProcessPriv(14LL, &_ImageBase, v2);
    v4 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6B,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)inited);
LABEL_12:
      ExitWindowsEx(4u, 0);
      return v4;
    }
    v5 = InitThread(2LL);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6E,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v5);
LABEL_11:
      UnInitProcessPriv(&_ImageBase);
      goto LABEL_12;
    }
    v6 = CreateShellInfraDialogOwnerWindow(&v12);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 114LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v7,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v6);
      UnInitThread(v9);
      goto LABEL_11;
    }
    v6 = ShowShellInfraCriticalFailureDialogAndWait(a1, (unsigned __int16 *)v12);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 115LL;
      goto LABEL_10;
    }
    UnInitThread(v8);
    UnInitProcessPriv(&_ImageBase);
    ExitWindowsEx(4u, 0);
  }
  return 0LL;
}
