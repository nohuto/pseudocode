/*
 * XREFs of ?Invoke@CDataTransferBrokerCallbacks@@UEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1804D7140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPopupWindowAdapter@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAdapter@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804D528C (--$CopyLocal@UIPopupWindowAdapter@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPopupWindowAdapte.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1804D5FA4 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::Invoke(
        const struct _GUID *this,
        struct Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *a3)
{
  int v6; // eax
  unsigned int v7; // esi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // r8d
  HRESULT v17; // eax
  LPVOID v18; // rbx
  int v19; // eax
  __int64 v20; // rbx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h] BYREF
  void *v27; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+58h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+60h] [rbp-20h] BYREF
  __int64 v30; // [rsp+68h] [rbp-18h] BYREF
  __int64 v31; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v33; // [rsp+B0h] [rbp+30h] BYREF
  __int64 dwProcessId; // [rsp+B8h] [rbp+38h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *, int *))(*(_QWORD *)a3 + 64LL))(
         a3,
         &v33);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C9,
      (__int64)"shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( v33 == 2 )
  {
    v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *, __int64 *))(*(_QWORD *)a3 + 48LL))(
           a3,
           &v28);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CE,
        (__int64)"shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v11 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *, GUID *, __int64 *))a2)(
            a2,
            &GUID_67f4e934_4ec2_4295_947a_e832a10b6a05,
            &v26);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 465LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
        (const char *)v12);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      return v10;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, HWND *, __int64 *))(*(_QWORD *)v26 + 112LL))(
            v26,
            v28,
            &hWnd,
            &v31);
    v10 = v14;
    if ( v14 < 0 )
    {
      v12 = (unsigned int)v14;
      v13 = 469LL;
      goto LABEL_13;
    }
    if ( !GetWindowThreadProcessId(hWnd, (LPDWORD)&dwProcessId) )
    {
      v10 = -2147467259;
      v13 = 472LL;
      v12 = 2147500037LL;
      goto LABEL_13;
    }
    ppv = 0LL;
    v15 = AgileGitPtr::CopyLocal<IPopupWindowAdapter>((AgileGitPtr *)&this[12], &ppv);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DB,
        (__int64)"shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
        (const char *)(unsigned int)v15);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_19;
    }
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v31);
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 32LL))(ppv, v28);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v27, (const struct AgileGitPtr *)&this[12]);
    v16 = *(_DWORD *)this[5].Data4;
    v30 = 0LL;
    v10 = AddRunningShareEntry(
            this + 11,
            (__int64)&this[6],
            v16,
            dwProcessId,
            (__int64)hWnd,
            (__int64)&v27,
            (__int64)&v30,
            (__int64)&this[13]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    if ( (v10 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E1,
        (__int64)"shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
        (const char *)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  else if ( v33 == 3 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v17 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    v10 = v17;
    if ( v17 >= 0 )
    {
      v26 = 0LL;
      v18 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      v19 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL))(
              v18,
              &SID_RunningShareManager,
              &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
              &v26);
      v10 = v19;
      if ( v19 >= 0 )
      {
        dwProcessId = 0LL;
        v20 = v26;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwProcessId);
        v21 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v20 + 48LL))(
                v20,
                this + 11,
                &dwProcessId);
        v10 = v21;
        if ( v21 >= 0 )
        {
          v27 = 0LL;
          v22 = AgileGitPtr::CopyLocal<IPopupWindowAdapter>((AgileGitPtr *)&this[12], &v27);
          v10 = v22;
          if ( v22 >= 0 )
          {
            if ( !(*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v27 + 40LL))(v27) )
            {
              v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)dwProcessId + 56LL))(dwProcessId);
              if ( v23 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1F3,
                  (__int64)"shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
                  (const char *)(unsigned int)v23);
            }
            v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)dwProcessId + 64LL))(dwProcessId);
            if ( v24 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1F5,
                (__int64)"shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
                (const char *)(unsigned int)v24);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwProcessId);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1EF,
            (__int64)"shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
            (const char *)(unsigned int)v22);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1EC,
            (__int64)"shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
            (const char *)(unsigned int)v21);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwProcessId);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E9,
          (__int64)"shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
          (const char *)(unsigned int)v19);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E6,
        (__int64)"shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
        (const char *)(unsigned int)v17);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    return v10;
  }
  return 0LL;
}
