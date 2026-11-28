/*
 * XREFs of ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x18023B980
 * Callers:
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18023C2C8 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z @ 0x18023BD14 (-Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z.c)
 */

__int64 __fastcall InvokeShellExecuteHook(__int64 a1, __int64 a2, const struct _SHELLEXECUTEINFOW *a3, _DWORD *a4)
{
  int Instance; // esi
  int v8; // eax
  __int64 v9; // rdi
  __int64 v11; // [rsp+30h] [rbp-69h] BYREF
  __int64 v12; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v13[56]; // [rsp+40h] [rbp-59h] BYREF
  HINSTANCE v14; // [rsp+78h] [rbp-21h]
  void *v15; // [rsp+A8h] [rbp+Fh]
  HLOCAL hMem[2]; // [rsp+B0h] [rbp+17h]

  *a4 = 1;
  Instance = SHExtCoCreateInstance(
               a1,
               0LL,
               1025LL,
               2,
               (__int64)&GUID_000214fb_0000_0000_c000_000000000046,
               (__int64)&v12);
  if ( Instance )
  {
    Instance = SHExtCoCreateInstance(
                 a1,
                 0LL,
                 1025LL,
                 2,
                 (__int64)&GUID_000214f5_0000_0000_c000_000000000046,
                 (__int64)&v11);
    if ( Instance >= 0 )
    {
      *(_OWORD *)hMem = 0LL;
      memset_0(v13, 0, 0x70uLL);
      if ( (unsigned int)CSEIThunkA::Thunk((CSEIThunkA *)v13, a3) )
      {
        *a4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, v13);
        a3->hInstApp = v14;
        a3->hProcess = v15;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      LocalFree(hMem[0]);
      LocalFree(hMem[1]);
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, const struct _SHELLEXECUTEINFOW *))(*(_QWORD *)v12 + 24LL))(v12, a3);
    v9 = v12;
    *a4 = v8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Instance;
}
