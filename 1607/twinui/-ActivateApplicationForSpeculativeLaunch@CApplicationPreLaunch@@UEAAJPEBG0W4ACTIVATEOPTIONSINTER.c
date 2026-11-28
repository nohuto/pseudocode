/*
 * XREFs of ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x180157800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1801503F8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x180157698 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::ActivateApplicationForSpeculativeLaunch(
        __int64 a1,
        CallerIdentity *a2,
        __int64 a3,
        int a4,
        char a5,
        _DWORD *a6)
{
  int v7; // r15d
  void **GITSitePtr; // rax
  int Service; // edi
  void **v12; // rax
  CApplicationPreLaunch *v13; // rcx
  int v14; // esi
  char v15; // al
  void *v17; // rbx
  void *v18; // [rsp+30h] [rbp-20h] BYREF
  void *v19; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+40h] [rbp-10h] BYREF
  int v21; // [rsp+80h] [rbp+30h] BYREF
  int v22; // [rsp+98h] [rbp+48h] BYREF

  v21 = 0;
  ppvOut[0] = 0LL;
  v19 = 0LL;
  v7 = a4 | 0x3000002;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(a1 - 104), &v18);
  Service = IUnknown_QueryService(
              (IUnknown *)*GITSitePtr,
              (const GUID *const)&SID_ProcessLifetimeManagerControl,
              &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
              ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v18);
  if ( Service >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
    v12 = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(a1 - 104), &v18);
    Service = IUnknown_QueryService(
                (IUnknown *)*v12,
                (const GUID *const)&SID_ImmersiveApplicationArrayService,
                &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                &v19);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v18);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, CallerIdentity *, int *))(*(_QWORD *)ppvOut[0] + 112LL))(
                  ppvOut[0],
                  a2,
                  &v21);
      if ( Service >= 0 )
      {
        v14 = 0;
        if ( (v21 & 0xFFFFFFFA) != 0 || v21 == 1 )
        {
          v18 = 0LL;
          v17 = v19;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          if ( (*(int (__fastcall **)(void *, CallerIdentity *, void **))(*(_QWORD *)v17 + 32LL))(v17, a2, &v18) < 0 )
          {
            v14 = 1;
          }
          else
          {
            v22 = 0;
            Service = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v18 + 56LL))(v18, &v22);
            if ( Service >= 0 )
              LOBYTE(v14) = v22 == 0;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
        else
        {
          v14 = 1;
        }
        if ( Service >= 0 )
        {
          if ( v14 )
          {
            v15 = 1;
            LOBYTE(v22) = 1;
            if ( (a5 & 2) == 0 )
            {
              Service = CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(v13, a2, (bool *)&v22);
              v15 = v22;
            }
            if ( Service >= 0 )
            {
              if ( v15 )
              {
                if ( (a5 & 1) == 0 )
                  Service = ActivateApplicationForLaunch((__int64)a2, a3, (__int64)a2, v7, 0LL, a6);
              }
              else
              {
                Service = -2147024846;
              }
            }
          }
          else
          {
            Service = -2147024713;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
  return (unsigned int)Service;
}
