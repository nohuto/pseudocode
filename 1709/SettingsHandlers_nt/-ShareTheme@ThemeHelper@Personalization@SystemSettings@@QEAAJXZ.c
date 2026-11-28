/*
 * XREFs of ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801764A0
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016B140 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x1800DB084 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileSavePicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileSavePicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800DB510 (--$ActivateInstance@V-$ComPtr@UIFileSavePicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DB5AC (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QE.c)
 *     ??0?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z @ 0x1800E4C74 (--0-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foun.c)
 *     ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x180108508 (-InsertAtInternal@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@C.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18010874C (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING_.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180172770 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ShareTheme(
        SystemSettings::Personalization::ThemeHelper *this)
{
  __int64 *v1; // rax
  int v2; // eax
  int v3; // esi
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rbx
  void *v8; // rax
  int v9; // r14d
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v26; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v27[4]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int16 v28; // [rsp+44h] [rbp-1Dh] BYREF
  __int64 v29; // [rsp+48h] [rbp-19h] BYREF
  __int64 v30; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v31; // [rsp+58h] [rbp-9h] BYREF
  __int64 v32; // [rsp+60h] [rbp-1h] BYREF
  __int64 v33; // [rsp+68h] [rbp+7h] BYREF
  __int64 v34[2]; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+80h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v34[1] = -2LL;
  v26 = 0LL;
  v1 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    &string,
                    L"Windows.Storage.Pickers.FileSavePicker");
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileSavePicker>>(
         *v1,
         &v26);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v34[0] = 0LL;
    v4 = v26;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 96LL))(v4, v34);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x96,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v5);
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
      goto LABEL_54;
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v33);
    v6 = 0LL;
    v33 = 0LL;
    v7 = 0LL;
    v8 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8
      && (v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>((__int64)v8)) != 0 )
    {
      v9 = 0;
    }
    else
    {
      v9 = -1;
    }
    v3 = -2147024882;
    if ( v9 != -1 )
    {
      v3 = 0;
      v6 = v7;
      v7 = 0LL;
      v33 = v6;
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v9 == -1 )
    {
      v10 = (unsigned int)v3;
      v11 = 153LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)v10);
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v33);
      goto LABEL_53;
    }
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    v12 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
            v6,
            0,
            string,
            1);
    v3 = v12;
    if ( v12 < 0 )
    {
      v11 = 154LL;
LABEL_31:
      v10 = (unsigned int)v12;
      goto LABEL_32;
    }
    v13 = v34[0];
    if ( WindowsCreateStringReference(L"deskthemepack", 0xDu, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v13 + 80LL))(v13, string, v6, v27);
    v3 = v12;
    if ( v12 < 0 )
    {
      v11 = 156LL;
      goto LABEL_31;
    }
    v28 = 0;
    v14 = v26;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      (const WCHAR *)&v28);
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 144LL))(v14, string);
    v3 = v12;
    if ( v12 < 0 )
    {
      v11 = 159LL;
      goto LABEL_31;
    }
    v15 = v26;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v15 + 112LL))(v15, string);
    v3 = v12;
    if ( v12 < 0 )
    {
      v11 = 161LL;
      goto LABEL_31;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 72LL))(v26, 0LL);
    v3 = v12;
    if ( v12 < 0 )
    {
      v11 = 162LL;
      goto LABEL_31;
    }
    v16 = v26;
    if ( WindowsCreateStringReference(L"SettingsThemeSavingDialog", 0x19u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 56LL))(v16, string);
    v3 = v12;
    if ( v12 < 0 )
    {
      v11 = 164LL;
      goto LABEL_31;
    }
    v32 = 0LL;
    v17 = v26;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 152LL))(v17, &v32);
    v3 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xA7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v18);
LABEL_51:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      goto LABEL_52;
    }
    v29 = 0LL;
    v19 = v32;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
           v19,
           0xFFFFFFFF,
           v20);
    if ( v3 < 0 || (v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 64LL))(v19, &v29), v3 < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xAA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v3);
    }
    else
    {
      if ( v29 )
      {
        v31 = 0LL;
        v30 = 0LL;
        v21 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::As<Windows::Storage::IStorageItem>(&v29, &v30);
        v3 = v21;
        if ( v21 < 0 )
        {
          v22 = 175LL;
          goto LABEL_44;
        }
        v21 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 96LL))(v30, &v31);
        v3 = v21;
        if ( v21 < 0 )
        {
          v22 = 176LL;
          goto LABEL_44;
        }
        v23 = *((_QWORD *)&xmmword_1803BABD0 + 1);
        StringRawBuffer = WindowsGetStringRawBuffer(v31, 0LL);
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD))(*(_QWORD *)v23 + 120LL))(
                v23,
                0LL,
                StringRawBuffer,
                0LL);
        v3 = v21;
        if ( v21 < 0 )
        {
          v22 = 177LL;
LABEL_44:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v22,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          if ( v31 )
            WindowsDeleteString(v31);
          goto LABEL_50;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        if ( v31 )
          WindowsDeleteString(v31);
      }
      v3 = 0;
    }
LABEL_50:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    goto LABEL_51;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x92,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v2);
LABEL_54:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)v3;
}
