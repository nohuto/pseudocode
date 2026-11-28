/*
 * XREFs of ?QueryService@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_QUERY_SERVICE_OPTION@@KAEBU_GUID@@1PEAPEAX@Z @ 0x1802A7890
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ @ 0x180060A30 (-IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ForEach@V_lambda_5bfe2b9a5cf375f597f95bcb5ddfbfae_@@@CImmersiveWindowCollection@CImmersiveApp@@QEAAXAEBV_lambda_5bfe2b9a5cf375f597f95bcb5ddfbfae_@@@Z @ 0x1802A49A8 (--$ForEach@V_lambda_5bfe2b9a5cf375f597f95bcb5ddfbfae_@@@CImmersiveWindowCollection@CImmersiveApp.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveApp::QueryService(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int128 *a4,
        __int64 a5,
        _QWORD *a6)
{
  CIAMGlobals *v9; // rcx
  __int64 v10; // rbx
  unsigned int v11; // ebx
  int WindowService; // [rsp+20h] [rbp-60h] BYREF
  __int64 v14[2]; // [rsp+28h] [rbp-58h] BYREF
  _QWORD Parameter[3]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-30h] BYREF
  int v17; // [rsp+60h] [rbp-20h]
  __int128 v18; // [rsp+64h] [rbp-1Ch]

  v14[1] = -2LL;
  *a6 = 0LL;
  CRPCTimeout::CRPCTimeout(Parameter, a3);
  WindowService = 0;
  if ( CIAMGlobals::IsCalledOnIAMThread(v9) )
  {
    v11 = -2147024891;
    WindowService = -2147024891;
  }
  else
  {
    WindowService = -2147319765;
    v14[0] = 0LL;
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v16[0] = &WindowService;
    v16[1] = v14;
    v17 = a2;
    v18 = *a4;
    CImmersiveApp::CImmersiveWindowCollection::ForEach<_lambda_5bfe2b9a5cf375f597f95bcb5ddfbfae_>(
      a1 + 144,
      (__int64)v16);
    v10 = 0LL;
    if ( WindowService >= 0 )
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14[0] + 32LL))(v14[0]);
    ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    if ( WindowService >= 0 )
      WindowService = CoreQueryWindowService(v10, a4, a5, a6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
    v11 = WindowService;
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return v11;
}
