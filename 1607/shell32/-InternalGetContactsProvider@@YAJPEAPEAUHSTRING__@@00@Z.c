/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1802AC9F0
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1802AC520 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008CF28 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180192DE4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIExtensionCatalog@01@@Z @ 0x1802AA9CC (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1802AAE64 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  __int64 v5; // rbx
  int v6; // ebx
  __int64 v7; // rdi
  PVOID Reserved1; // rbx
  const unsigned __int16 *v9; // rax
  __int64 v10; // rdi
  PVOID v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  const unsigned __int16 *v15; // [rsp+30h] [rbp-49h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-41h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h]
  HSTRING_HEADER v18; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v19[8]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v20; // [rsp+80h] [rbp+7h] BYREF
  HSTRING v21; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+90h] [rbp+17h] BYREF
  HSTRING string; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+A0h] [rbp+27h] BYREF

  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  v22 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v5 = v17;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  v6 = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>(v5, &v22);
  if ( v6 >= 0 )
  {
    v7 = v22;
    v19[0] = 0;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)&off_1805AFF58)[1].Reserved.Reserved1;
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v7 + 56LL))(
           v7,
           v17,
           Reserved1,
           &v20);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 56LL))(v20, v19);
      if ( v6 >= 0 )
      {
        if ( v19[0] )
        {
          v9 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_12:
          v12 = v20;
          v15 = v9;
          v24 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
          v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, &v24);
          if ( v6 >= 0 )
          {
            v13 = v24;
            v21 = 0LL;
            WindowsDeleteString(0LL);
            v21 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 64LL))(v13, &v21);
            if ( v6 >= 0 )
            {
              string = 0LL;
              v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                     (Microsoft::WRL::Wrappers::HString *)&string,
                     &v15);
              if ( v6 >= 0 )
              {
                if ( a2 )
                {
                  *a2 = string;
                  string = 0LL;
                }
                *a1 = v21;
                v21 = 0LL;
              }
              WindowsDeleteString(string);
            }
            WindowsDeleteString(v21);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
          goto LABEL_21;
        }
        v10 = v22;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)&off_1805AFF50)[1].Reserved.Reserved1;
        v17 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v10 + 56LL))(
               v10,
               v17,
               v11,
               &v20);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 56LL))(v20, v19);
          if ( v6 >= 0 )
          {
            if ( v19[0] )
            {
              v9 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              goto LABEL_12;
            }
          }
        }
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  return (unsigned int)v6;
}
