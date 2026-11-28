/*
 * XREFs of ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x180524B30
 * Callers:
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x180520B60 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180283510 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x180483028 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$CopyTo@UIUnknown@@@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z @ 0x18051F604 (--$CopyTo@UIUnknown@@@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x18051FCD0 (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microso.c)
 *     ?Append@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJPEAUHSTRING__@@@Z @ 0x1805213C0 (-Append@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultL.c)
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ @ 0x180522E28 (-InternalRelease@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CStorageLibraryUI::s_InitializePickerParams(struct IShellItem *a1, GUID *a2)
{
  const unsigned __int16 *v4; // rdx
  int v5; // ebx
  __int64 *v6; // rax
  HSTRING v7; // rax
  HSTRING v9; // [rsp+30h] [rbp-19h] BYREF
  CFileExtensionVector *v10; // [rsp+38h] [rbp-11h] BYREF
  int v11; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-5h] BYREF
  const unsigned __int16 *v13; // [rsp+48h] [rbp-1h] BYREF
  __int64 v14; // [rsp+50h] [rbp+7h] BYREF
  __int64 v15; // [rsp+58h] [rbp+Fh]
  __int64 v16; // [rsp+60h] [rbp+17h]
  HSTRING string[4]; // [rsp+68h] [rbp+1Fh] BYREF

  v10 = 0LL;
  LODWORD(v9) = 0;
  a2[1] = FOLDERID_Desktop;
  v11 = 1154;
  v12 = 1153;
  LODWORD(v13) = 1152;
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease((__int64 *)&v10);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
         &v10,
         (unsigned int *)&v9,
         (unsigned int *)&v13,
         &v12,
         &v11);
  if ( v5 >= 0 )
  {
    v6 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[2])v4);
    v5 = CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::Append(
           v10,
           *v6);
    if ( v5 >= 0 )
    {
      v5 = Microsoft::WRL::ComPtr<CFileExtensionVector>::CopyTo<IUnknown>((__int64)&v10, &a2[2].Data1);
      if ( v5 >= 0 )
      {
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        v15 = -1LL;
        v16 = -1LL;
        v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))a1->lpVtbl->GetDisplayName)(
               a1,
               2148007937LL,
               &v14);
        if ( v5 >= 0 )
        {
          memset(string, 0, 24);
          v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                 (WCHAR **)string,
                 (HINSTANCE)&_ImageBase,
                 997LL,
                 v14);
          if ( v5 >= 0 )
          {
            v9 = 0LL;
            v13 = (const unsigned __int16 *)string[0];
            v5 = Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)&v9, &v13);
            if ( v5 >= 0 )
            {
              v7 = v9;
              v9 = 0LL;
              *(_QWORD *)&a2[10].Data1 = v7;
              v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, unsigned __int8 *))a1->lpVtbl->QueryInterface)(
                     a1,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     a2[5].Data4);
            }
            Windows::Internal::String::~String(&v9);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)string);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      }
    }
  }
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}
