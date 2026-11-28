/*
 * XREFs of ?IsApplicationVisibleSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18007C060
 * Callers:
 *     ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x1800E06A0 (-ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplic.c)
 * Callees:
 *     ?IsApplicationVisible@CImmersiveApp@@UEBA_NXZ @ 0x180097470 (-IsApplicationVisible@CImmersiveApp@@UEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::IsApplicationVisibleSafe(
        CApplicationManager *this,
        struct IImmersiveApplication *a2,
        int *a3)
{
  int v4; // edi
  CImmersiveApp *v5; // rbx
  bool (__fastcall *v6)(CImmersiveApp *__hidden); // rax
  bool IsApplicationVisible; // al
  CImmersiveApp *v9; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0;
  v9 = 0LL;
  v4 = (**(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, CImmersiveApp **))a2)(
         a2,
         &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
         &v9);
  v5 = v9;
  if ( v4 >= 0 )
  {
    v6 = *(bool (__fastcall **)(CImmersiveApp *__hidden))(*(_QWORD *)v9 + 400LL);
    if ( v6 == CImmersiveApp::IsApplicationVisible )
    {
      IsApplicationVisible = CImmersiveApp::IsApplicationVisible(v9);
    }
    else
    {
      IsApplicationVisible = v6(v9);
      v5 = v9;
    }
    *a3 = IsApplicationVisible;
  }
  if ( v5 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v4;
}
