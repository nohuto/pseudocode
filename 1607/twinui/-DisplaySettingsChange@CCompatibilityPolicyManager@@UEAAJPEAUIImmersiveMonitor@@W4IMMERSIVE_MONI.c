/*
 * XREFs of ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180303F30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180033F00 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180104004 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::DisplaySettingsChange(__int64 a1, struct IApplicationView *a2, char a3)
{
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int i; // edi
  CEnumerableObjectCollection *v11; // rbx
  struct IImmersiveMonitor *v12; // r8
  int updated; // eax
  ApplicationViewHelpers *v14[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v16; // [rsp+70h] [rbp+30h] BYREF
  CEnumerableObjectCollection *v17; // [rsp+78h] [rbp+38h] BYREF

  if ( (a3 & 0x10) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
    v6 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v5 + 24LL))(v5, &v17);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 133LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
      return v7;
    }
    v6 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 136LL;
      goto LABEL_6;
    }
    for ( i = 0; i < v16; ++i )
    {
      v14[0] = 0LL;
      v11 = v17;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v14);
      if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, ApplicationViewHelpers **))(*(_QWORD *)v11 + 32LL))(
             v11,
             i,
             &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
             v14) >= 0
        && ApplicationViewHelpers::IsViewOnMonitor(v14[0], a2, v12) )
      {
        updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a1 - 120), v14[0]);
        if ( updated < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x94,
            (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
            (const char *)(unsigned int)updated);
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v14);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  }
  return 0LL;
}
