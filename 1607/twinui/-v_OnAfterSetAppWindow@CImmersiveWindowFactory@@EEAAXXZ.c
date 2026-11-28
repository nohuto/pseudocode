/*
 * XREFs of ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x1800DDCC0
 * Callers:
 *     ?SetAppWindow@CImmersiveWindowFactoryBase@@UEAAJJ@Z @ 0x1800DC150 (-SetAppWindow@CImmersiveWindowFactoryBase@@UEAAJJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800CD8F8 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x180103970 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveWindowFactory::v_OnAfterSetAppWindow(CImmersiveWindowFactory *this)
{
  LPVOID v2; // rbx
  HWND v3; // rdx
  int (*v4)(CCompatibilityPolicyManager *__hidden, HWND); // rax
  DWORD dwProcessId; // [rsp+50h] [rbp+20h] BYREF
  CCompatibilityPolicyManager *v6; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF

  if ( !*((_DWORD *)this + 25)
    && (int)CallerIdentity::GetCallingProcessId(0, (DWORD *)&v6) >= 0
    && GetWindowThreadProcessId(*((HWND *)this + 8), &dwProcessId)
    && (_DWORD)v6 == dwProcessId )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv) >= 0 )
    {
      v6 = 0LL;
      v2 = ppv;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
      if ( (*(int (__fastcall **)(LPVOID, GUID *, GUID *, CCompatibilityPolicyManager **))(*(_QWORD *)v2 + 24LL))(
             v2,
             &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
             &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
             &v6) >= 0 )
      {
        v3 = (HWND)*((_QWORD *)this + 8);
        v4 = *(int (**)(CCompatibilityPolicyManager *__hidden, HWND))(*(_QWORD *)v6 + 40LL);
        if ( v4 == CCompatibilityPolicyManager::ForceCompatPolicyEvaluation )
          CCompatibilityPolicyManager::ForceCompatPolicyEvaluation(v6, v3);
        else
          ((void (__fastcall *)(CCompatibilityPolicyManager *, HWND))v4)(v6, v3);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  }
}
