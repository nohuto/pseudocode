/*
 * XREFs of ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z @ 0x1802E8AC0
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x1802E7288 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008B7FC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMessageDialogHelper::RuntimeClassInitialize(__int64 a1, __int64 a2, int a3)
{
  HRESULT ActivationFactory; // ebx
  __int64 v7; // rbx
  __int64 v8; // rbx
  LPVOID v9; // rbx
  __int64 v10; // rdi
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+48h] [rbp-38h]
  __int64 v14; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF

  ppv = 0LL;
  ActivationFactory = -2147418113;
  if ( a3 == 1 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    ActivationFactory = CoCreateInstance(
                          &CLSID_IsolatedMessageDialogFactory,
                          0LL,
                          4u,
                          &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2,
                          &ppv);
  }
  if ( !a3 || ActivationFactory == -2147221164 )
  {
    v13 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Popups.MessageDialog",
      0x20u,
      0x1Fu);
    v7 = v13;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    ActivationFactory = RoGetActivationFactory(v7, &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2, &ppv);
  }
  if ( ActivationFactory >= 0 )
  {
    v15 = 0LL;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(ppv, &GUID_b83e0e2f_5dfd_4492_acb4_e96c848b6fab, &v17) >= 0
      && (v8 = v17) != 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(
                            v8,
                            (unsigned int)a2,
                            0LL,
                            0LL,
                            &v15);
    }
    else
    {
      v9 = ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      ActivationFactory = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, 0LL, &v15);
      if ( ActivationFactory < 0 )
      {
LABEL_23:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        goto LABEL_24;
      }
      if ( a2 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
               v15,
               &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,
               &v14) >= 0 )
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, a2);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      }
    }
    if ( ActivationFactory >= 0 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
             v15,
             &GUID_6a193f22_6d3e_4803_b595_a581906c929b,
             &v14) >= 0 )
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, 1LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      if ( ActivationFactory >= 0 )
      {
        v10 = v15;
        if ( *(_QWORD *)(a1 + 80) != v15 )
        {
          if ( v15 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
          v14 = *(_QWORD *)(a1 + 80);
          *(_QWORD *)(a1 + 80) = v10;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
        }
      }
    }
    goto LABEL_23;
  }
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
