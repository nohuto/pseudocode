/*
 * XREFs of ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1804BE328
 * Callers:
 *     ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x180384AD0 (-OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MID.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MaybeShowActivationErrorPopupIfCritical(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  HRESULT Instance; // eax
  int v7; // ebx
  LPVOID v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  ppv[0] = 0LL;
  *a5 = 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               ppv);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    v8 = ppv[0];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           &IID_IActivationErrorPopupFactory,
           &GUID_848eaf0a_4435_4d6f_bcdf_8f42ffb38400,
           &v13);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v12 = 0LL;
      v10 = v13;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v12);
      if ( v7 < 0
        || (v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const WCHAR *, _DWORD, _DWORD *))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   a1,
                   0LL,
                   &pszStart,
                   0,
                   a5),
            v7 < 0) )
      {
        if ( !*a5 )
          v7 = a1;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2A,
        (__int64)"shell\\lib\\activationerror.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x27,
      (__int64)"shell\\lib\\activationerror.cpp",
      (const char *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  return (unsigned int)v7;
}
