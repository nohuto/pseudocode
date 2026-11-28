/*
 * XREFs of ?_IsAnyApplicationVisible@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@PEA_N@Z @ 0x180286ECC
 * Callers:
 *     ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x180285F90 (-CloseAllApps@CAppCrusher@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_IsAnyApplicationVisible(IUnknown **this, struct IImmersiveApplication *a2, bool *a3)
{
  HRESULT v6; // ebx
  void *v7; // rbx
  unsigned int v8; // edi
  CEnumerableObjectCollection *v9; // rbx
  CEnumerableObjectCollection *v11; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  unsigned int v16; // [rsp+80h] [rbp+20h] BYREF
  int v17; // [rsp+90h] [rbp+30h] BYREF
  __int64 v18; // [rsp+98h] [rbp+38h] BYREF

  ppvOut = 0LL;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         this[1],
         (const GUID *const)&SID_ImmersiveApplicationArrayService,
         &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
         &ppvOut);
  if ( v6 >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v6 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v13);
    if ( v6 >= 0 )
    {
      v11 = 0LL;
      v7 = ppvOut;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v11);
      v6 = (*(__int64 (__fastcall **)(void *, __int64, CEnumerableObjectCollection **))(*(_QWORD *)v7 + 40LL))(
             v7,
             v13,
             &v11);
      if ( v6 >= 0 )
      {
        v8 = 0;
        v6 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v11 + 24LL))(
               v11,
               &v16);
        if ( v16 )
        {
          while ( 1 )
          {
            v18 = 0LL;
            v9 = v11;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            v6 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL))(
                   v9,
                   v8,
                   &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                   &v18);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 64LL))(v18, &v17);
              if ( v6 >= 0 )
              {
                if ( v17 )
                  break;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            if ( ++v8 >= v16 )
              goto LABEL_11;
          }
          *a3 = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
      }
LABEL_11:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v6;
}
