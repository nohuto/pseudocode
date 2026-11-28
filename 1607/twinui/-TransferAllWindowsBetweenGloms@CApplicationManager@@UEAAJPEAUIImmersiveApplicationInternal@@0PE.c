/*
 * XREFs of ?TransferAllWindowsBetweenGloms@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@0PEBUTransferWindowOptions@@@Z @ 0x1802923F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z @ 0x18007703C (-_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetR.c)
 *     ??$GetAppPosition@VCImmersiveAppFinderByApplication@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@_KPEA_K@Z @ 0x18016C108 (--$GetAppPosition@VCImmersiveAppFinderByApplication@@@-$CActivationBasedCollection@V-$ComPtr@UII.c)
 *     ??0CImmersiveAppFinderByApplication@@QEAA@PEAUIImmersiveApplicationInternal@@@Z @ 0x18016CAB0 (--0CImmersiveAppFinderByApplication@@QEAA@PEAUIImmersiveApplicationInternal@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qSd @ 0x1802935D8 (WPP_SF_qSd.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::TransferAllWindowsBetweenGloms(
        CApplicationManager *this,
        struct IImmersiveApplicationInternal *a2,
        struct IImmersiveApplicationInternal *a3,
        const struct TransferWindowOptions *a4)
{
  int v8; // r14d
  struct IImmersiveApplication **v9; // rax
  __int64 v10; // r8
  bool v11; // bl
  unsigned int i; // esi
  CEnumerableObjectCollection *v13; // rbx
  char v14; // bl
  __int64 v15; // rax
  CEnumerableObjectCollection *v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+80h] [rbp+30h] BYREF

  v19[1] = -2LL;
  v8 = -2147019873;
  v9 = (struct IImmersiveApplication **)CImmersiveAppFinderByApplication::CImmersiveAppFinderByApplication(
                                          (CImmersiveAppFinderByApplication *)&v20,
                                          a2);
  v11 = (int)CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::GetAppPosition<CImmersiveAppFinderByApplication>(
               (__int64)this + 440,
               v9,
               v10,
               v19) < 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  if ( v11 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v17);
    v8 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *, __int64, GUID *, CEnumerableObjectCollection **))(*(_QWORD *)a2 + 352LL))(
           a2,
           1LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v17);
    if ( v8 >= 0 )
    {
      LODWORD(v20) = 0;
      v8 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, __int64 *))(*(_QWORD *)v17 + 24LL))(v17, &v20);
      if ( v8 >= 0 )
      {
        for ( i = 0; i < (unsigned int)v20; ++i )
        {
          v18 = 0LL;
          v13 = v17;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
                 v13,
                 i,
                 &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                 &v18) >= 0
            && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v18 + 32LL))(v18, v19) >= 0 )
          {
            (*(void (__fastcall **)(CApplicationManager *, _QWORD, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, const struct TransferWindowOptions *))(*(_QWORD *)this + 88LL))(
              this,
              v19[0],
              a2,
              a3,
              a4);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
      }
    }
    if ( ((*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)a2 + 280LL))(a2) & 1) != 0 )
      CApplicationManager::_ForgetApplicationNoLock((CApplicationManager *)((char *)this - 200), a2, 0);
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v17);
  }
  else if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v14 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)a2 + 160LL))(a2);
    v15 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)a2 + 24LL))(a2);
    WPP_SF_qSd(*((_QWORD *)WPP_GLOBAL_Control + 2), v15, v14);
  }
  return (unsigned int)v8;
}
