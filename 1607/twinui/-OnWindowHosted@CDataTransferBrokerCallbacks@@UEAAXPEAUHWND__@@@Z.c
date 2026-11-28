/*
 * XREFs of ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x1804D75E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UIPopupEventHandler@@V_lambda_82e02b41531228de96ee265e3adf4e8a_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_82e02b41531228de96ee265e3adf4e8a_@@@Z @ 0x1804D51DC (--$Callback@UIPopupEventHandler@@V_lambda_82e02b41531228de96ee265e3adf4e8a_@@@WRL@Microsoft@@YA-.c)
 *     ??$Callback@UIPopupEventHandler@@V_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@@Z @ 0x1804D5234 (--$Callback@UIPopupEventHandler@@V_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@@WRL@Microsoft@@YA-.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1804D5FA4 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1804D6EC4 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     WPP_SF_qqs @ 0x1804D8B8C (WPP_SF_qqs.c)
 */

void __fastcall CDataTransferBrokerCallbacks::OnWindowHosted(CDataTransferBrokerCallbacks *this, HWND a2)
{
  LPVOID v4; // rbx
  int v5; // r14d
  void *v6; // rbx
  __int128 *v7; // rbx
  __int128 v8; // xmm6
  __int64 v9; // rbx
  __int64 v10; // rdi
  char *v11; // rax
  int v12; // edx
  int v13; // r8d
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-38h] BYREF
  void *v16; // [rsp+50h] [rbp-30h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h]
  DWORD dwProcessId; // [rsp+C0h] [rbp+40h] BYREF
  void *v20; // [rsp+C8h] [rbp+48h] BYREF

  GetWindowThreadProcessId(a2, &dwProcessId);
  if ( dwProcessId )
  {
    ppv = 0LL;
    *((_DWORD *)this + 27) = dwProcessId;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv) >= 0 )
    {
      v14 = 0LL;
      v4 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( (*(int (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
             v4,
             &SID_RunningShareManager,
             &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
             &v14) >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        v5 = AgileGitPtr::CopyLocal(
               (CDataTransferBrokerCallbacks *)((char *)this + 208),
               &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
               &v20);
        if ( v5 >= 0 )
        {
          v6 = v20;
          if ( *((void **)this + 34) != v20 )
          {
            v16 = v20;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
            v16 = (void *)*((_QWORD *)this + 34);
            *((_QWORD *)this + 34) = v6;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          }
          v7 = (__int128 *)((char *)this + 192);
          v5 = AddRunningShareEntry(
                 (const struct _GUID *)this + 12,
                 (__int64)this + 112,
                 *((_DWORD *)this + 26),
                 dwProcessId,
                 (__int64)a2,
                 (__int64)this + 208,
                 (__int64)this + 216,
                 (__int64)this + 224);
          if ( v5 >= 0 )
          {
            v18 = v14;
            v8 = *v7;
            v17 = *v7;
            if ( v14 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
            Microsoft::WRL::Callback<IPopupEventHandler,_lambda_fddc2f2a4213e8359c66d8a4999b2128_>(&v16, (__int64)&v17);
            v9 = (__int64)v16;
            if ( v16 )
              (*(void (__fastcall **)(void *, void *))(*(_QWORD *)v20 + 168LL))(v20, v16);
            v18 = v14;
            v17 = v8;
            if ( v14 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
            Microsoft::WRL::Callback<IPopupEventHandler,_lambda_82e02b41531228de96ee265e3adf4e8a_>(&v16, (__int64)&v17);
            v10 = (__int64)v16;
            if ( v16 )
            {
              (*(void (__fastcall **)(void *, void *))(*(_QWORD *)v20 + 320LL))(v20, v16);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            if ( v9 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &SharingManager_ActivateTarget_Stop, v5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      v11 = GuidRepA((const struct _GUID *)this + 12);
      WPP_SF_qqs(*((_QWORD *)WPP_GLOBAL_Control + 12), v12, v13, (_DWORD)this - 48, (char)a2, (__int64)v11);
    }
    *((GUID *)this + 12) = GUID_NULL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  }
}
