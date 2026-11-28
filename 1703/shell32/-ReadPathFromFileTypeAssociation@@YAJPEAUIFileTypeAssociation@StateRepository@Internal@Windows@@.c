/*
 * XREFs of ?ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAG_K@Z @ 0x180437EF4
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x180436B7C (-GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800BD298 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ReadPathFromFileTypeAssociation(
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  int ActivationFactory; // eax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  HRESULT v17; // eax
  __int64 v18; // rdx
  const WCHAR *StringRawBuffer; // rax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h]
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  __int64 v25; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+58h] [rbp-28h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h] BYREF
  __int64 v28; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v28 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a1 + 144LL))(
         a1,
         &v28);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v27 = 0LL;
    v8 = v28;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 96LL))(v8, &v27);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1DD,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v9);
LABEL_21:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      goto LABEL_22;
    }
    v26 = 0LL;
    v10 = v27;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 96LL))(v10, &v26);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1E0,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v11);
LABEL_20:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      goto LABEL_21;
    }
    v25 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.StateRepository.PackageLocation",
      0x31u,
      0x30u);
    v12 = v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    ActivationFactory = RoGetActivationFactory(v12, &GUID_dd4cd077_46ac_4e8f_9afb_f0055ae35b32, &v25);
    v7 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1E4,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_19:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      goto LABEL_20;
    }
    v24 = 0LL;
    v14 = v25;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 96LL))(v14, v26, &v24);
    v7 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1E7,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v15);
LABEL_18:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      goto LABEL_19;
    }
    string = 0LL;
    v16 = v24;
    WindowsDeleteString(0LL);
    string = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 144LL))(v16, &string);
    v7 = v17;
    if ( v17 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v17 = PathCchCombine(a3, 0x104uLL, StringRawBuffer, a2);
      v7 = v17;
      if ( v17 >= 0 )
      {
        v7 = 0;
        goto LABEL_17;
      }
      v18 = 492LL;
    }
    else
    {
      v18 = 490LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v17);
LABEL_17:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1D8,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v6);
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  return v7;
}
