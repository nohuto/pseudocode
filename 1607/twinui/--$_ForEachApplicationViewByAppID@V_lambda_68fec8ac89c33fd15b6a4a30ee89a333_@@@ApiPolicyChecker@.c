/*
 * XREFs of ??$_ForEachApplicationViewByAppID@V_lambda_68fec8ac89c33fd15b6a4a30ee89a333_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_68fec8ac89c33fd15b6a4a30ee89a333_@@@Z @ 0x180591598
 * Callers:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180591868 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CoCreateInstance_0 @ 0x1801CE202 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID<_lambda_68fec8ac89c33fd15b6a4a30ee89a333_>(
        __int64 a1,
        _QWORD *a2)
{
  HRESULT Instance_0; // ebx
  LPVOID v5; // rbx
  __int64 v6; // rbx
  bool v7; // si
  unsigned int v8; // edi
  CEnumerableObjectCollection *v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+30h] BYREF
  CEnumerableObjectCollection *v15; // [rsp+88h] [rbp+38h] BYREF

  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppv);
  Instance_0 = CoCreateInstance_0(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 ppv);
  if ( Instance_0 >= 0 )
  {
    v12 = 0LL;
    v5 = ppv[0];
    Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(&v12);
    Instance_0 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
                   v5,
                   &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                   &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                   &v12);
    if ( Instance_0 >= 0 )
    {
      v15 = 0LL;
      v6 = v12;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
      Instance_0 = (*(__int64 (__fastcall **)(__int64, __int64, CEnumerableObjectCollection **))(*(_QWORD *)v6 + 40LL))(
                     v6,
                     a1,
                     &v15);
      if ( Instance_0 >= 0 )
      {
        v7 = 1;
        v8 = 0;
        for ( Instance_0 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v15 + 24LL))(
                             v15,
                             &v14); Instance_0 >= 0; ++v8 )
        {
          if ( !v7 || v8 >= v14 )
            break;
          v11 = 0LL;
          v9 = v15;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v11);
          Instance_0 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL))(
                         v9,
                         v8,
                         &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                         &v11);
          if ( Instance_0 >= 0 )
          {
            Instance_0 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 192LL))(v11, *a2);
            if ( Instance_0 >= 0 )
              v7 = *(_DWORD *)*a2 == 0;
          }
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v11);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance_0;
}
