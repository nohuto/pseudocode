/*
 * XREFs of ?Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18002B300
 * Callers:
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18002B2C0 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18002D100 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::Initialize(
        __int64 a1,
        HWND a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 *v9; // rbp
  HRESULT WorkerWindow; // ebx
  UINT v11; // eax
  __int64 v12; // rax
  GUID *v13; // rbx
  LPVOID *ppv; // [rsp+20h] [rbp-38h]
  LPVOID v16; // [rsp+60h] [rbp+8h] BYREF

  v9 = (__int64 *)(a1 + 168);
  if ( *(_QWORD *)(a1 + 168) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(a1 + 64), a2, a3, a4, (HMENU)ppv);
    if ( WorkerWindow >= 0 )
    {
      v11 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
      ChangeWindowMessageFilterEx(*(HWND *)(a1 + 72), v11, 1u, 0LL);
      v16 = 0LL;
      v12 = *(_QWORD *)a2 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = *((_QWORD *)a2 + 1) - *(_QWORD *)GUID_NULL.Data4;
      v13 = &CLSID_HostedApplicationBridgeWindow;
      if ( v12 )
        v13 = (GUID *)a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      WorkerWindow = CoCreateInstance(v13, 0LL, 1u, &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a, &v16);
      if ( WorkerWindow >= 0 )
      {
        WorkerWindow = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, a5);
        if ( WorkerWindow >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
          WorkerWindow = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v16)(
                           v16,
                           &GUID_c51aa552_551f_47ae_a3f0_f89ce01b0f67,
                           v9);
          if ( WorkerWindow >= 0 )
          {
            *(_OWORD *)(a1 + 140) = *(_OWORD *)a2;
            *(_QWORD *)(a1 + 128) = a3;
            *(_DWORD *)(a1 + 156) = a4;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
  }
  return (unsigned int)WorkerWindow;
}
