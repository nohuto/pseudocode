/*
 * XREFs of ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x18058D678
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18058C7C4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     RemoveHitHighlighting @ 0x18058ADBC (RemoveHitHighlighting.c)
 *     ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x18058CB80 (-_GetFilePath@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _SerializeAsShellLink(
        struct IShellItem *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int FilePath; // edi
  IStream *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyStore *v16; // [rsp+38h] [rbp-48h] BYREF
  IStream *ppstm; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR pszFile; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-20h]
  __int16 v22; // [rsp+68h] [rbp-18h] BYREF
  const unsigned __int16 *v23; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  FilePath = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, &ppv);
  if ( FilePath >= 0 )
  {
    if ( a1 )
      FilePath = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 24LL))(ppv, a1);
    if ( FilePath >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      FilePath = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                   ppv,
                   &GUID_0000010b_0000_0000_c000_000000000046,
                   &v18);
      if ( FilePath >= 0 )
      {
        pszFile = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
        v20 = -1LL;
        v21 = -1LL;
        FilePath = _GetFilePath(a2, (unsigned __int16 **)&pszFile);
        if ( FilePath >= 0 )
        {
          FilePath = (*(__int64 (__fastcall **)(__int64, LPCWSTR, __int64))(*(_QWORD *)v18 + 48LL))(v18, pszFile, 1LL);
          if ( FilePath >= 0 )
          {
            ppstm = 0LL;
            FilePath = SHCreateStreamOnFileEx(pszFile, 2u, 0, 0, 0LL, &ppstm);
            if ( FilePath >= 0 )
            {
              v16 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
              FilePath = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IPropertyStore **))ppv)(
                           ppv,
                           &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f,
                           &v16);
              if ( FilePath >= 0 )
                FilePath = ((__int64 (__fastcall *)(struct IPropertyStore *, IStream *, __int64))v16->lpVtbl->GetCount)(
                             v16,
                             ppstm,
                             2LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            }
            v10 = ppstm;
            if ( ppstm )
            {
              ppstm = 0LL;
              ((void (__fastcall *)(IStream *))v10->Release)(v10);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      if ( FilePath >= 0 )
      {
        pszFile = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
        v20 = -1LL;
        v21 = -1LL;
        FilePath = RemoveHitHighlighting((__int64)a3, &pszFile, v11, v12);
        if ( FilePath >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          FilePath = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IPropertyStore **))ppv)(
                       ppv,
                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       &v16);
          if ( FilePath >= 0 )
          {
            CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v18, v16);
            v13 = v18;
            v23 = (const unsigned __int16 *)pszFile;
            v22 = 31;
            FilePath = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v18 + 48LL))(
                         v18,
                         &PKEY_Title,
                         &v22);
            if ( FilePath >= 0 )
            {
              if ( a4 )
              {
                v22 = 31;
                v23 = a4;
                FilePath = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v13 + 48LL))(
                             v13,
                             &PKEY_AppUserModel_ActivationContext,
                             &v22);
              }
              if ( FilePath >= 0 )
              {
                if ( a5 )
                {
                  v23 = a5;
                  v22 = 31;
                  FilePath = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v13 + 48LL))(
                               v13,
                               &PKEY_ConnectedSearch_LocalWeights,
                               &v22);
                }
                if ( FilePath >= 0 )
                  FilePath = ((__int64 (__fastcall *)(struct IPropertyStore *))v16->lpVtbl->Commit)(v16);
              }
            }
            XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v18);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)FilePath;
}
