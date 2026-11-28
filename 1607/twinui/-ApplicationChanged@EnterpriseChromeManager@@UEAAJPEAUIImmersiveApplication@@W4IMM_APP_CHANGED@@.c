/*
 * XREFs of ?ApplicationChanged@EnterpriseChromeManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180351FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v6 = *(_QWORD *)(a1 + 312);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v8);
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, a2, &v8) >= 0 && a3 == 8 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 320) + 88LL))(*(_QWORD *)(a1 + 320), v8);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v8);
  return 0LL;
}
