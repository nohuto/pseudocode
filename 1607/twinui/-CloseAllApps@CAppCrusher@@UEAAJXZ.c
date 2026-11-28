/*
 * XREFs of ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x180285F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18019C128 (-InternalRelease@-$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x180286CEC (-_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?_IsAnyApplicationVisible@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@PEA_N@Z @ 0x180286ECC (-_IsAnyApplicationVisible@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@PEA_N@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseAllApps(IUnknown **this)
{
  HRESULT ImmersiveApplicationArray; // edi
  void *v3; // rbx
  CAppCrusher *v4; // r14
  unsigned int i; // esi
  struct IImmersiveApplicationArray *v6; // rbx
  struct IImmersiveApplicationArray *v8; // [rsp+30h] [rbp-20h] BYREF
  void *v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-8h] BYREF
  bool v12; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+38h] BYREF
  char v14; // [rsp+90h] [rbp+40h] BYREF
  struct IImmersiveApplication *v15; // [rsp+98h] [rbp+48h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  ImmersiveApplicationArray = IUnknown_QueryService(
                                *(this - 7),
                                (const GUID *const)&SID_IImmersiveMonitorService,
                                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                                &ppvOut);
  if ( ImmersiveApplicationArray >= 0 )
  {
    v10 = 0LL;
    v3 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( (*(int (__fastcall **)(void *, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v3 + 72LL))(
           v3,
           0LL,
           &SID_ImmersiveBackstackManager,
           &GUID_8d294980_9ce1_42ac_8f77_11fa93d47324,
           &v10) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
    ImmersiveApplicationArray = IUnknown_QueryService(
                                  *(this - 7),
                                  (const GUID *const)&SID_ProcessLifetimeManagerControl,
                                  &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
                                  &v9);
    if ( ImmersiveApplicationArray >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease((__int64 *)&v8);
      v4 = (CAppCrusher *)(this - 8);
      ImmersiveApplicationArray = CAppCrusher::_GetImmersiveApplicationArray((CAppCrusher *)(this - 8), &v8);
      if ( ImmersiveApplicationArray >= 0 )
      {
        (*(void (__fastcall **)(struct IImmersiveApplicationArray *, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v13);
        for ( i = 0; i < v13; ++i )
        {
          v15 = 0LL;
          v6 = v8;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 i,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v15) >= 0
            && (int)CAppCrusher::_IsAnyApplicationVisible(v4, v15, &v12) >= 0
            && !v12
            && (*(unsigned int (__fastcall **)(void *, struct IImmersiveApplication *, __int64, char *))(*(_QWORD *)v9 + 184LL))(
                 v9,
                 v15,
                 11LL,
                 &v14) == -2147483638
            && (v14 & 1) != 0 )
          {
            (*(void (__fastcall **)(void *, struct IImmersiveApplication *, __int64))(*(_QWORD *)v9 + 184LL))(
              v9,
              v15,
              10LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        }
      }
      Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease((__int64 *)&v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ImmersiveApplicationArray;
}
