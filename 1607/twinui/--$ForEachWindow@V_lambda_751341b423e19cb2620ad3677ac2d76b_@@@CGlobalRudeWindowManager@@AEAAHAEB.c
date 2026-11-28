/*
 * XREFs of ??$ForEachWindow@V_lambda_751341b423e19cb2620ad3677ac2d76b_@@@CGlobalRudeWindowManager@@AEAAHAEBV_lambda_751341b423e19cb2620ad3677ac2d76b_@@@Z @ 0x18010BDB0
 * Callers:
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18010D200 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?EnumWindows@RudeWindowWin32Functions@@UEAAHP6AHPEAUHWND__@@_J@Z1@Z @ 0x18010A8F0 (-EnumWindows@RudeWindowWin32Functions@@UEAAHP6AHPEAUHWND__@@_J@Z1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGlobalRudeWindowManager::ForEachWindow<_lambda_751341b423e19cb2620ad3677ac2d76b_>(
        __int64 a1,
        LPARAM a2)
{
  RudeWindowWin32Functions *v3; // rbx
  BOOL (__fastcall *v4)(RudeWindowWin32Functions *, BOOL (__cdecl *)(HWND, LPARAM), LPARAM); // rax
  BOOL v5; // eax
  unsigned int v6; // edi
  RudeWindowWin32Functions *v8; // [rsp+40h] [rbp+8h] BYREF
  RudeWindowWin32Functions *v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = *(RudeWindowWin32Functions **)(a1 + 712);
  v3 = v8;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v8);
  v9 = v3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v9);
  v4 = *(BOOL (__fastcall **)(RudeWindowWin32Functions *, BOOL (__cdecl *)(HWND, LPARAM), LPARAM))(*(_QWORD *)v3 + 56LL);
  if ( v4 == RudeWindowWin32Functions::EnumWindows )
    v5 = RudeWindowWin32Functions::EnumWindows(
           v3,
           (BOOL (__cdecl *)(HWND, LPARAM))EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_751341b423e19cb2620ad3677ac2d76b_>,
           a2);
  else
    v5 = v4(
           v3,
           (BOOL (__cdecl *)(HWND, LPARAM))EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_751341b423e19cb2620ad3677ac2d76b_>,
           a2);
  v6 = v5;
  (*(void (__fastcall **)(RudeWindowWin32Functions *))(*(_QWORD *)v3 + 16LL))(v3);
  (*(void (__fastcall **)(RudeWindowWin32Functions *))(*(_QWORD *)v3 + 16LL))(v3);
  return v6;
}
