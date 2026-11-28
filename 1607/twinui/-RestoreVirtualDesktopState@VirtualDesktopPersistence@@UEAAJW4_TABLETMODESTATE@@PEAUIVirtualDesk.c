/*
 * XREFs of ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x18017CB30
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1801314C0 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?ReadData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEAPEAXPEA_K@Z @ 0x1800CAB50 (-ReadData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEAPEAXPEA_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180144D8C (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SwitchDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180147E80 (-SwitchDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180147FE0 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?PersistedStateRestored@VirtualDesktopTabletModePolicy@@UEAAXPEAUIVirtualDesktop@@@Z @ 0x18017D8A0 (-PersistedStateRestored@VirtualDesktopTabletModePolicy@@UEAAXPEAUIVirtualDesktop@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall VirtualDesktopPersistence::RestoreVirtualDesktopState(
        __int64 a1,
        int a2,
        CVirtualDesktopManager *a3,
        __int64 a4,
        VirtualDesktopTabletModePolicy *a5)
{
  __int64 (__fastcall *v8)(CVirtualDesktopManager *, struct IVirtualDesktop **); // rax
  int CurrentDesktopInternal; // eax
  __int64 v10; // r9
  char v11; // r14
  VirtualDesktopRegistryHelpers *v12; // rcx
  __int64 (__fastcall *v13)(VirtualDesktopRegistryHelpers *, char, const WCHAR *, const WCHAR *, unsigned int, void **, BYTE *); // rax
  int v14; // eax
  struct IVirtualDesktop *v15; // rbx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(CVirtualDesktopManager *, struct IVirtualDesktop *); // rax
  int v18; // eax
  __int64 v19; // r9
  unsigned int v20; // esi
  void (*v21)(VirtualDesktopTabletModePolicy *__hidden, struct IVirtualDesktop *); // rax
  unsigned int v22; // ebx
  void *v23; // rcx
  LPVOID *p_pv; // rdx
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rdx
  __int128 *v29; // rax
  unsigned __int64 v30; // r15
  unsigned __int64 v31; // rbx
  __int64 v32; // r14
  __int64 v33; // rax
  struct IVirtualDesktop **v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // r9
  void *v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  LPVOID *v42; // rax
  struct IVirtualDesktop *v43; // rcx
  char *v44; // [rsp+40h] [rbp-61h] BYREF
  struct IVirtualDesktop *v45; // [rsp+48h] [rbp-59h] BYREF
  LPVOID v46; // [rsp+50h] [rbp-51h] BYREF
  LPVOID v47; // [rsp+58h] [rbp-49h] BYREF
  struct IVirtualDesktop *v48; // [rsp+60h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-39h] BYREF
  int v50; // [rsp+70h] [rbp-31h]
  unsigned __int64 v51; // [rsp+78h] [rbp-29h] BYREF
  unsigned __int64 v52[2]; // [rsp+80h] [rbp-21h] BYREF
  __int128 v53; // [rsp+90h] [rbp-11h]
  __int128 v54; // [rsp+A0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v52[1] = -2LL;
  v50 = a2;
  v48 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v48);
  v8 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop **))(*(_QWORD *)a3 + 216LL);
  if ( v8 == CVirtualDesktopManager::GetCurrentDesktopInternal )
    CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(a3, &v48);
  else
    CurrentDesktopInternal = v8(a3, &v48);
  LODWORD(v44) = CurrentDesktopInternal;
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v44,
         L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
         (const unsigned __int16 *)0x4D,
         v10,
         0LL) )
  {
    v45 = 0LL;
    pv = 0LL;
    v11 = 0;
    v12 = *(VirtualDesktopRegistryHelpers **)(a1 + 16);
    v13 = *(__int64 (__fastcall **)(VirtualDesktopRegistryHelpers *, char, const WCHAR *, const WCHAR *, unsigned int, void **, BYTE *))(*(_QWORD *)v12 + 24LL);
    if ( v13 == VirtualDesktopRegistryHelpers::ReadData )
    {
      v14 = VirtualDesktopRegistryHelpers::ReadData(
              v12,
              1,
              0LL,
              (const WCHAR *)L"VirtualDesktopIDs",
              3u,
              &pv,
              (BYTE *)&v51);
    }
    else
    {
      p_pv = &pv;
      LOBYTE(p_pv) = 1;
      v14 = v13(v12, (char)p_pv, 0LL, (const WCHAR *)L"VirtualDesktopIDs", 3u, &pv, (BYTE *)&v51);
    }
    if ( v14 < 0 )
      goto LABEL_7;
    v26 = retaddr;
    if ( !v51 )
    {
      v27 = 2147943568LL;
      v28 = 86LL;
LABEL_28:
      wil::details::in1diag3::_Log_Hr(
        v26,
        (void *)v28,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)v27);
LABEL_7:
      Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)&v45, (__int64 *)&v48);
LABEL_8:
      v15 = v45;
      v46 = v45;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v46);
      if ( v50 == 1 )
      {
        v42 = (LPVOID *)(*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)a4 + 96LL))(a4, v52);
        v43 = 0LL;
        if ( &v47 != v42 )
        {
          v43 = (struct IVirtualDesktop *)*v42;
          *v42 = 0LL;
        }
        v47 = v15;
        v15 = v43;
        v46 = v43;
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v47);
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)v52);
      }
      v16 = *(_QWORD *)a3;
      if ( v11 )
      {
        v18 = (*(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop *, struct IVirtualDesktop *))(v16 + 168))(
                a3,
                v48,
                v15);
        v20 = 136;
      }
      else
      {
        v17 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop *))(v16 + 176);
        if ( v17 == CVirtualDesktopManager::SwitchDesktopForRecoveryInternal )
          v18 = CVirtualDesktopManager::SwitchDesktopForRecoveryInternal(a3, v15);
        else
          v18 = v17(a3, v15);
        v20 = 140;
      }
      LODWORD(v44) = v18;
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v44,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
             (const unsigned __int16 *)v20,
             v19,
             0LL) )
      {
        v21 = *(void (**)(VirtualDesktopTabletModePolicy *__hidden, struct IVirtualDesktop *))(*(_QWORD *)a5 + 40LL);
        if ( v21 == VirtualDesktopTabletModePolicy::PersistedStateRestored )
          VirtualDesktopTabletModePolicy::PersistedStateRestored(a5, v45);
        else
          ((void (__fastcall *)(VirtualDesktopTabletModePolicy *, struct IVirtualDesktop *))v21)(a5, v45);
        v22 = 0;
      }
      else
      {
        v22 = (unsigned int)v44;
        if ( (int)v44 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
            (const char *)(unsigned int)v44);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v46);
      goto LABEL_18;
    }
    v26 = retaddr;
    if ( (v51 & 0xF) != 0 )
    {
      v27 = 2147549183LL;
      v28 = 87LL;
      goto LABEL_28;
    }
    v29 = (__int128 *)pv;
    pv = 0LL;
    v46 = v29;
    v30 = v51 >> 4;
    v53 = *v29;
    v47 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, const wchar_t *, int, LPVOID *, unsigned __int64 *))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           0LL,
           0LL,
           L"CurrentVirtualDesktop",
           3,
           &v47,
           v52) >= 0 )
    {
      if ( v52[0] == 16 )
        v53 = *(_OWORD *)v47;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x60,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
          (const char *)0x8000FFFFLL);
    }
    v31 = 0LL;
    if ( v30 )
    {
      v32 = 0LL;
      while ( 1 )
      {
        v54 = *(_OWORD *)((char *)v46 + v32);
        v33 = v54 - v53;
        if ( (_QWORD)v54 == (_QWORD)v53 )
          v33 = *((_QWORD *)&v54 + 1) - *((_QWORD *)&v53 + 1);
        if ( v33 )
        {
          v34 = 0LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v45);
          v34 = &v45;
        }
        LODWORD(v44) = (*(__int64 (__fastcall **)(CVirtualDesktopManager *, __int128 *, struct IVirtualDesktop **))(*(_QWORD *)a3 + 160LL))(
                         a3,
                         &v54,
                         v34);
        if ( !CRVPrivate::_VerifyCriticalResult(
                (CRVPrivate *)&v44,
                L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
                (const unsigned __int16 *)0x6A,
                v35,
                0LL) )
          break;
        ++v31;
        v32 += 16LL;
        if ( v31 >= v30 )
          goto LABEL_46;
      }
      v22 = (unsigned int)v44;
      if ( (int)v44 >= 0 )
        goto LABEL_51;
      v36 = 106LL;
    }
    else
    {
LABEL_46:
      if ( v45
        || (Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v45),
            LODWORD(v44) = (*(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop *, __int64, struct IVirtualDesktop **))(*(_QWORD *)a3 + 232LL))(
                             a3,
                             v48,
                             5LL,
                             &v45),
            CRVPrivate::_VerifyCriticalResult(
              (CRVPrivate *)&v44,
              L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
              (const unsigned __int16 *)0x72,
              v37,
              0LL)) )
      {
        v11 = 1;
        v40 = v47;
        v47 = 0LL;
        CoTaskMemFree(v40);
        v41 = v46;
        v46 = 0LL;
        CoTaskMemFree(v41);
        goto LABEL_8;
      }
      v22 = (unsigned int)v44;
      if ( (int)v44 >= 0 )
      {
LABEL_51:
        v38 = v47;
        v47 = 0LL;
        CoTaskMemFree(v38);
        v39 = v46;
        v46 = 0LL;
        CoTaskMemFree(v39);
LABEL_18:
        v23 = pv;
        pv = 0LL;
        CoTaskMemFree(v23);
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v45);
        goto LABEL_19;
      }
      v36 = 114LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)v22);
    goto LABEL_51;
  }
  v22 = (unsigned int)v44;
  if ( (int)v44 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)(unsigned int)v44);
LABEL_19:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v48);
  return v22;
}
