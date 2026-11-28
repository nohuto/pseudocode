/*
 * XREFs of ?RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x18055A058
 * Callers:
 *     ??$MakeAndInitialize@VCDropFeedback@@V1@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DROP_FEEDBACK_INIT_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCDropFeedback@@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x180559408 (--$MakeAndInitialize@VCDropFeedback@@V1@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1800165A4 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018EDB8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterWindowClass@CDropFeedback@@AEAAXXZ @ 0x18055AD9C (-_RegisterWindowClass@CDropFeedback@@AEAAXXZ.c)
 *     ?_SetThreadPriority@CDropFeedback@@AEAAX_N@Z @ 0x18055AE24 (-_SetThreadPriority@CDropFeedback@@AEAAX_N@Z.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18055BB14 (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDropFeedback::RuntimeClassInitialize(__int64 a1, IUnknown *a2, __int64 a3, int a4)
{
  const struct _GUID *v7; // rcx
  int Instance; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  const struct _GUID *v11; // rcx
  CDropFeedback *v12; // rcx
  char v13; // bl
  int v14; // eax
  HWND WindowInBand; // rax
  const char *v16; // r9
  HWND v17; // r12
  LONG_PTR WindowLongPtrW; // rax
  int v20; // r9d
  int cy; // r14d
  int v22; // edi
  int v23; // r8d
  int DesktopBackgroundThumbnail; // eax
  __int64 v25; // rdx
  void *v26; // rbx
  DCompThumbnailHelpers **v27; // r13
  __int64 v28; // r9
  DCompThumbnailHelpers *v29; // rbx
  __int64 v30; // r12
  _QWORD *v31; // rdi
  __int64 v32; // r8
  DCompThumbnailHelpers *v33; // rdi
  _QWORD *v34; // r14
  __int64 v35; // rbx
  DWORD SysColor; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  char v39; // [rsp+70h] [rbp-19h]
  void *ppvOut; // [rsp+80h] [rbp-9h] BYREF
  IUnknown *v41; // [rsp+88h] [rbp-1h]
  _DWORD v42[4]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *(_DWORD *)(a1 + 112) = a4;
  v41 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 120));
  Instance = CDropFeedbackList_CreateInstance(v7, (void **)(a1 + 120));
  v9 = Instance;
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 128));
    Instance = CDropFeedbackList_CreateInstance(v11, (void **)(a1 + 128));
    v9 = Instance;
    if ( Instance < 0 )
    {
      v10 = 107LL;
      goto LABEL_3;
    }
    CDropFeedback::_RegisterWindowClass(v12);
    if ( (*(_BYTE *)(a1 + 112) & 8) != 0 )
    {
      v13 = 1;
      v14 = 1;
    }
    else
    {
      v13 = 0;
      v14 = 5;
    }
    v39 = v13;
    WindowInBand = (HWND)CreateWindowInBand(
                           136315008LL,
                           L"ImmersiveDropFeedback",
                           &pszDefault,
                           0x80000000LL,
                           0,
                           0,
                           0,
                           0,
                           0LL,
                           0LL,
                           &_ImageBase,
                           a1,
                           v14);
    v17 = WindowInBand;
    if ( !WindowInBand )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x7C,
               (__int64)"shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
               v16);
    WindowLongPtrW = GetWindowLongPtrW(WindowInBand, -20);
    if ( (WindowLongPtrW & 0x400000) != 0 )
      SetWindowLongPtrW(v17, -20, WindowLongPtrW & 0xFFFFFFFFFFBFFFFFuLL);
    *(_OWORD *)(a1 + 64) = *(_OWORD *)a3;
    *(_OWORD *)(a1 + 80) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a1 + 96) = *(_QWORD *)(a3 + 32);
    v20 = *(_DWORD *)(a1 + 68);
    cy = *(_DWORD *)(a1 + 76) - v20;
    v22 = *(_DWORD *)(a1 + 72) - *(_DWORD *)(a1 + 64);
    v23 = *(_DWORD *)(a1 + 64);
    if ( v13 )
      SetWindowPos(v17, 0LL, v23, v20, v22, cy, 0x14u);
    else
      SetWindowPos(v17, (HWND)1, v23, v20, v22, cy, 0x10u);
    CDropFeedback::_SetThreadPriority((CDropFeedback *)a1, 1);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    DesktopBackgroundThumbnail = IUnknown_QueryService(
                                   a2,
                                   (const GUID *const)&SID_SwitchThumbnailDeviceManager,
                                   &GUID_00af9226_143e_415f_88ef_d9126949e967,
                                   &ppvOut);
    v9 = DesktopBackgroundThumbnail;
    if ( DesktopBackgroundThumbnail >= 0 )
    {
      v26 = ppvOut;
      v27 = (DCompThumbnailHelpers **)(a1 + 136);
      Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((__int64 *)(a1 + 136));
      DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(void *, HWND, __int64, __int64))(*(_QWORD *)v26 + 56LL))(
                                     v26,
                                     v17,
                                     1LL,
                                     a1 + 136);
      v9 = DesktopBackgroundThumbnail;
      if ( DesktopBackgroundThumbnail >= 0 )
      {
        LOBYTE(v28) = -1;
        (*(void (__fastcall **)(DCompThumbnailHelpers *, __int64, __int64, __int64))(*(_QWORD *)*v27 + 128LL))(
          *v27,
          4LL,
          0xFFFFFFLL,
          v28);
        v42[0] = 0;
        v42[1] = 0;
        v29 = *v27;
        v42[2] = v22;
        v42[3] = cy;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 152));
        DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, unsigned __int64, GUID *, __int64))(*(_QWORD *)v29 + 112LL))(
                                       v29,
                                       0LL,
                                       __PAIR64__(cy, v22),
                                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                       a1 + 152);
        v9 = DesktopBackgroundThumbnail;
        if ( DesktopBackgroundThumbnail >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 24LL))(
            *(_QWORD *)(a1 + 152),
            v42,
            0LL,
            0LL);
          v30 = 0LL;
          if ( !v39 )
          {
            v31 = (_QWORD *)(a1 + 160);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 160));
            DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                           *v27,
                                           0LL,
                                           (struct IDCompThumbnail *)(a1 + 64),
                                           0LL,
                                           (struct tagSIZE *)(a1 + 160));
            v9 = DesktopBackgroundThumbnail;
            if ( DesktopBackgroundThumbnail < 0 )
            {
              v25 = 170LL;
              goto LABEL_28;
            }
            (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v31 + 24LL))(*v31, v42, 0LL, 0LL);
            LOBYTE(v32) = 1;
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v31 + 144LL))(*v31, 0LL, v32);
            v30 = *v31;
          }
          v33 = *v27;
          v34 = (_QWORD *)(a1 + 168);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 168));
          v35 = *(_QWORD *)v33;
          SysColor = GetSysColor(8);
          DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, __int64))(v35 + 96))(
                                         v33,
                                         0LL,
                                         SysColor,
                                         0x100000001LL,
                                         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                         a1 + 168);
          v9 = DesktopBackgroundThumbnail;
          if ( DesktopBackgroundThumbnail >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v34 + 32LL))(*v34, v37, 0LL, 0LL);
            (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v34 + 24LL))(*v34, v42, 0LL, 0LL);
            LOBYTE(v38) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v34 + 144LL))(*v34, v30, v38);
            v9 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)a1 + 24LL))(a1, v41);
            goto LABEL_30;
          }
          v25 = 178LL;
        }
        else
        {
          v25 = 161LL;
        }
      }
      else
      {
        v25 = 155LL;
      }
    }
    else
    {
      v25 = 154LL;
    }
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
      (const char *)(unsigned int)DesktopBackgroundThumbnail);
LABEL_30:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    return v9;
  }
  v10 = 106LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
    (const char *)(unsigned int)Instance);
  return v9;
}
