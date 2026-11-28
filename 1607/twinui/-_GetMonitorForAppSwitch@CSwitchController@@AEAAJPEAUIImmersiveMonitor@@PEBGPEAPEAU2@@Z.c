/*
 * XREFs of ?_GetMonitorForAppSwitch@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@PEBGPEAPEAU2@@Z @ 0x1800E04E8
 * Callers:
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x1800E0348 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetMonitor@CImmersiveApp@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180098F10 (-GetMonitor@CImmersiveApp@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?IsVisible@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099C90 (-IsVisible@CImmersiveApp@@UEAAJPEAH@Z.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z @ 0x1800CDD9C (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::_GetMonitorForAppSwitch(
        CallerIdentity **this,
        struct IImmersiveMonitor *a2,
        struct IUnknown *a3,
        struct IImmersiveMonitor **a4)
{
  struct IObjectArray **v8; // r9
  HRESULT v9; // ebx
  struct IImmersiveMonitor *v10; // rax
  unsigned int v12; // edi
  CEnumerableObjectCollection *v13; // rbx
  __int64 (__fastcall *v14)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v15; // eax
  __int64 (__fastcall *v16)(CImmersiveApp *, int *); // rax
  int v17; // eax
  CImmersiveApp *v18; // rbx
  __int64 (__fastcall *v19)(CImmersiveApp *, struct IImmersiveMonitor **); // rax
  int v20; // eax
  void *v21; // rbx
  struct IImmersiveMonitor *v22; // [rsp+30h] [rbp-20h] BYREF
  CImmersiveApp *v23; // [rsp+38h] [rbp-18h] BYREF
  CEnumerableObjectCollection *v24[2]; // [rsp+40h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v26; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0LL;
  v22 = 0LL;
  v24[0] = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v24);
  if ( (int)CallerIdentity::FindAllApplicationsByAppID(this[1], a3, (struct IObjectArray **)v24, v8) >= 0 )
  {
    v12 = 0;
    v9 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v24[0] + 24LL))(
           v24[0],
           &v26);
    if ( v9 >= 0 )
    {
      while ( v12 < v26 )
      {
        v23 = 0LL;
        v13 = v24[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        v14 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v13 + 32LL);
        if ( v14 == CEnumerableObjectCollection::GetAt )
          v15 = CEnumerableObjectCollection::GetAt(v13, v12, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&v23);
        else
          v15 = v14(v13, v12, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&v23);
        v9 = v15;
        if ( v15 >= 0 )
        {
          v16 = *(__int64 (__fastcall **)(CImmersiveApp *, int *))(*(_QWORD *)v23 + 64LL);
          v17 = v16 == CImmersiveApp::IsVisible
              ? CImmersiveApp::IsVisible(v23, (int *)&ppvOut)
              : v16(v23, (int *)&ppvOut);
          v9 = v17;
          if ( v17 >= 0 && (_DWORD)ppvOut )
          {
            v18 = v23;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            v19 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IImmersiveMonitor **))(*(_QWORD *)v18 + 232LL);
            v20 = v19 == CImmersiveApp::GetMonitor ? CImmersiveApp::GetMonitor(v18, &v22) : v19(v18, &v22);
            v9 = v20;
            if ( v20 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              break;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        ++v12;
        if ( v9 < 0 )
          break;
      }
      if ( v9 >= 0 && v22 )
      {
LABEL_21:
        if ( v9 < 0 )
          goto LABEL_5;
        goto LABEL_4;
      }
    }
  }
  if ( !a2 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    v9 = IUnknown_QueryService(
           (IUnknown *)this[1],
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut);
    if ( v9 >= 0 )
    {
      v21 = ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v9 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v21 + 72LL))(
             v21,
             0LL,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v22);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_21;
  }
  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&v22, a2);
  v9 = 0;
LABEL_4:
  v10 = v22;
  v22 = 0LL;
  *a4 = v10;
LABEL_5:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v9;
}
