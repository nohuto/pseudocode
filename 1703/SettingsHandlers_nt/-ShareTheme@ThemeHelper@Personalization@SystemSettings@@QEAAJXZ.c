/*
 * XREFs of ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A0958
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180194F70 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180074208 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x18011BF74 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileSavePicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileSavePicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18011C434 (--$ActivateInstance@V-$ComPtr@UIFileSavePicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18011C4D0 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QE.c)
 *     ??$Make@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@5678@@Z @ 0x18011C9FC (--$Make@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collection.c)
 *     ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x18014B538 (-InsertAtInternal@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@C.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B6F0 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING_.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18019C8D8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ShareTheme(
        SystemSettings::Personalization::ThemeHelper *this)
{
  __int64 *v1; // rax
  int v2; // eax
  int v3; // edi
  __int64 v4; // rbx
  int v5; // eax
  HSTRING v6; // rbx
  HSTRING v7; // rcx
  int v8; // esi
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v25; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v26[4]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int16 v27; // [rsp+44h] [rbp-Dh] BYREF
  HSTRING v28; // [rsp+48h] [rbp-9h] BYREF
  __int64 v29; // [rsp+50h] [rbp-1h] BYREF
  __int64 v30; // [rsp+58h] [rbp+7h] BYREF
  __int64 v31; // [rsp+60h] [rbp+Fh] BYREF
  HSTRING v32; // [rsp+68h] [rbp+17h] BYREF
  __int64 v33[2]; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING string; // [rsp+80h] [rbp+2Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v33[1] = -2LL;
  v25 = 0LL;
  v1 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    &string,
                    L"Windows.Storage.Pickers.FileSavePicker");
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileSavePicker>>(
         *v1,
         &v25);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v33[0] = 0LL;
    v4 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 96LL))(v4, v33);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x96,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v5);
LABEL_49:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
      goto LABEL_50;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease((__int64 *)&v32);
    v6 = 0LL;
    v32 = 0LL;
    Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *> const &,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::permission>((__int64 *)&v28);
    v7 = v28;
    v8 = (v28 != 0LL) - 1;
    v3 = -2147024882;
    if ( v28 )
    {
      v3 = 0;
      v6 = v28;
      v7 = 0LL;
      v32 = v28;
    }
    if ( v7 )
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v8 == -1 )
    {
      v9 = (unsigned int)v3;
      v10 = 153LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)v9);
LABEL_48:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease((__int64 *)&v32);
      goto LABEL_49;
    }
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    v11 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
            (__int64)v6,
            0,
            string,
            1);
    v3 = v11;
    if ( v11 < 0 )
    {
      v10 = 154LL;
LABEL_27:
      v9 = (unsigned int)v11;
      goto LABEL_28;
    }
    v12 = v33[0];
    if ( WindowsCreateStringReference(L"deskthemepack", 0xDu, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v11 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v12 + 80LL))(v12, string, v6, v26);
    v3 = v11;
    if ( v11 < 0 )
    {
      v10 = 156LL;
      goto LABEL_27;
    }
    v27 = 0;
    v13 = v25;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      (const WCHAR *)&v27);
    v11 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v13 + 144LL))(v13, string);
    v3 = v11;
    if ( v11 < 0 )
    {
      v10 = 159LL;
      goto LABEL_27;
    }
    v14 = v25;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    v11 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 112LL))(v14, string);
    v3 = v11;
    if ( v11 < 0 )
    {
      v10 = 161LL;
      goto LABEL_27;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 72LL))(v25, 0LL);
    v3 = v11;
    if ( v11 < 0 )
    {
      v10 = 162LL;
      goto LABEL_27;
    }
    v15 = v25;
    if ( WindowsCreateStringReference(L"SettingsThemeSavingDialog", 0x19u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v11 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v15 + 56LL))(v15, string);
    v3 = v11;
    if ( v11 < 0 )
    {
      v10 = 164LL;
      goto LABEL_27;
    }
    v31 = 0LL;
    v16 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 152LL))(v16, &v31);
    v3 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xA7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v17);
LABEL_47:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_48;
    }
    v29 = 0LL;
    v18 = v31;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
           v18,
           0xFFFFFFFF,
           v19);
    if ( v3 < 0 || (v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 64LL))(v18, &v29), v3 < 0) )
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
        v28 = 0LL;
        v30 = 0LL;
        v20 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::As<Windows::Storage::IStorageItem>(&v29, &v30);
        v3 = v20;
        if ( v20 < 0 )
        {
          v21 = 175LL;
          goto LABEL_40;
        }
        v20 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 96LL))(v30, &v28);
        v3 = v20;
        if ( v20 < 0 )
        {
          v21 = 176LL;
          goto LABEL_40;
        }
        v22 = *((_QWORD *)&xmmword_180407590 + 1);
        StringRawBuffer = WindowsGetStringRawBuffer(v28, 0LL);
        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD))(*(_QWORD *)v22 + 120LL))(
                v22,
                0LL,
                StringRawBuffer,
                0LL);
        v3 = v20;
        if ( v20 < 0 )
        {
          v21 = 177LL;
LABEL_40:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v21,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          if ( v28 )
            WindowsDeleteString(v28);
          goto LABEL_46;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        if ( v28 )
          WindowsDeleteString(v28);
      }
      v3 = 0;
    }
LABEL_46:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x92,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v2);
LABEL_50:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return (unsigned int)v3;
}
