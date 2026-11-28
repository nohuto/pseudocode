/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1805924DC
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1805921B4 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ADC4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIExtensionCatalog@01@@Z @ 0x1802124B8 (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1803CBDC0 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  __int64 v5; // rbx
  int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rdi
  const unsigned __int16 *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  _BYTE v15[8]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v16; // [rsp+28h] [rbp-41h] BYREF
  HSTRING v17; // [rsp+30h] [rbp-39h] BYREF
  __int64 v18; // [rsp+38h] [rbp-31h] BYREF
  HSTRING string; // [rsp+40h] [rbp-29h] BYREF
  __int64 v20; // [rsp+48h] [rbp-21h] BYREF
  const unsigned __int16 *v21; // [rsp+50h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-11h] BYREF
  __int64 v23; // [rsp+70h] [rbp+7h]
  _BYTE v24[32]; // [rsp+78h] [rbp+Fh] BYREF

  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  v18 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v5 = v23;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
  v6 = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>(v5, &v18);
  if ( v6 >= 0 )
  {
    v7 = v18;
    v15[0] = 0;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
    v8 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v24, off_1806ACAC8) + 24);
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, v23, v8, &v16);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16 + 56LL))(v16, v15);
      if ( v6 >= 0 )
      {
        if ( v15[0] )
        {
          v9 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_12:
          v12 = v16;
          v21 = v9;
          v20 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
          v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, &v20);
          if ( v6 >= 0 )
          {
            v13 = v20;
            v17 = 0LL;
            WindowsDeleteString(0LL);
            v17 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 64LL))(v13, &v17);
            if ( v6 >= 0 )
            {
              string = 0LL;
              v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                     (Microsoft::WRL::Wrappers::HString *)&string,
                     &v21);
              if ( v6 >= 0 )
              {
                if ( a2 )
                {
                  *a2 = string;
                  string = 0LL;
                }
                *a1 = v17;
                v17 = 0LL;
              }
              WindowsDeleteString(string);
            }
            WindowsDeleteString(v17);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
          goto LABEL_21;
        }
        v10 = v18;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
        v11 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            v24,
                            &c_szContactsProviderFamilyName)
                        + 24);
        v23 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v10 + 56LL))(
               v10,
               v23,
               v11,
               &v16);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16 + 56LL))(v16, v15);
          if ( v6 >= 0 )
          {
            if ( v15[0] )
            {
              v9 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              goto LABEL_12;
            }
          }
        }
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
  return (unsigned int)v6;
}
