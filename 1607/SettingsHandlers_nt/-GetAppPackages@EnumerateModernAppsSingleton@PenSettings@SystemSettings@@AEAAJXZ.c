/*
 * XREFs of ?GetAppPackages@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x1801C70D4
 * Callers:
 *     ?DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ @ 0x1801C70A0 (-DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180064B58 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18008796C (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800C6918 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x1800E28CC (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x1801C0C18 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager2@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager2@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C6BC4 (--$ActivateInstance@V-$ComPtr@UIPackageManager2@Deployment@Management@Windows@@@WRL@Microsoft@@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVAppListEntry@Core@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVAppListEntry@Core@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVAppListEntry@Core@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801C6D74 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVAppListEntry@Core@.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetAppPackages(
        SystemSettings::PenSettings::EnumerateModernAppsSingleton *this)
{
  __int64 *v2; // rax
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  int v21; // ebx
  LPCWCH *v22; // rsi
  const WCHAR *StringRawBuffer; // rax
  __int64 v24; // rsi
  HRESULT v25; // edx
  __int64 v26; // r8
  int v27; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  unsigned int i; // esi
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // rbx
  int v34; // eax
  __int64 v35; // rbx
  int v36; // eax
  PCWSTR v37; // rax
  PCWSTR v38; // rbx
  _QWORD *v39; // rax
  const char *v40; // r9
  __int64 result; // rax
  char v42; // [rsp+30h] [rbp-C8h] BYREF
  char v43[7]; // [rsp+31h] [rbp-C7h] BYREF
  __int64 v44; // [rsp+38h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+48h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v47)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+58h] [rbp-A0h] BYREF
  char v49; // [rsp+60h] [rbp-98h] BYREF
  __int64 v50; // [rsp+68h] [rbp-90h] BYREF
  __int64 v51; // [rsp+70h] [rbp-88h] BYREF
  __int64 v52; // [rsp+78h] [rbp-80h] BYREF
  __int64 v53; // [rsp+80h] [rbp-78h] BYREF
  HSTRING v54; // [rsp+88h] [rbp-70h] BYREF
  __int64 v55; // [rsp+90h] [rbp-68h] BYREF
  __int64 v56; // [rsp+98h] [rbp-60h] BYREF
  PSRWLOCK SRWLock; // [rsp+A0h] [rbp-58h] BYREF
  unsigned int v58; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v59[2]; // [rsp+B0h] [rbp-48h] BYREF
  HSTRING v60[4]; // [rsp+C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v59[1] = -2LL;
  v59[0] = 0LL;
  v2 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    v60,
                    L"Windows.Management.Deployment.PackageManager");
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager2>>(
         *v2,
         v59);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_65;
  }
  v46 = 0LL;
  v5 = v59[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, 0LL, 1LL, &v46);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_5;
  }
  v44 = 0LL;
  v7 = v46;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v44);
  v4 = v8;
  if ( v8 < 0 )
  {
    v9 = 34LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_9;
  }
  v42 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v44 + 56LL))(v44, &v42);
  v4 = v8;
  if ( v8 < 0 )
  {
    v9 = 36LL;
    goto LABEL_8;
  }
  while ( 1 )
  {
    if ( !v42 )
    {
      v49 = 1;
      SRWLock = (PSRWLOCK)&v49;
      SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
        (RTL_SRWLOCK *)this + 5,
        (_BYTE **)&SRWLock);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      v4 = 0;
      goto LABEL_65;
    }
    v47 = 0LL;
    v10 = v44;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v10 + 48LL))(
            v10,
            &v47);
    v4 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_15;
    }
    v48 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v12 = (**v47)(v47, &GUID_a6612fb6_7688_4ace_95fb_359538e7aa01, &v48);
    v4 = v12;
    if ( v12 < 0 )
      break;
    v43[0] = 1;
    v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v48 + 96LL))(v48, v43);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = 45LL;
      goto LABEL_18;
    }
    if ( !v43[0] )
    {
      v50 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
      v14 = (**v47)(v47, &GUID_5f738b61_f86a_4917_93d1_f1ee9d3b35d9, &v50);
      v4 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_25;
      }
      v51 = 0LL;
      v15 = v50;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 64LL))(v15, &v51);
      v4 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
          (const char *)(unsigned int)v16);
        goto LABEL_28;
      }
      v52 = 0LL;
      v17 = (__int64)v47;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, &v52);
      v4 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_31;
      }
      v19 = v52;
      WindowsDeleteString(0LL);
      string = 0LL;
      v20 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 104LL))(v19, &string);
      v4 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_34;
      }
      v21 = 0;
      v22 = (LPCWCH *)off_180327EA0;
      while ( (unsigned __int64)v21 < 0x13 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*v22, -1, StringRawBuffer, -1, 1) == 2 )
          goto LABEL_57;
        ++v21;
        ++v22;
      }
      v53 = 0LL;
      v24 = v51;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Core::AppListEntry *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Core::AppListEntry *> *>>(
             v24,
             v25,
             v26);
      if ( v4 < 0 || (v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 64LL))(v24, &v53), v4 < 0) )
      {
        v28 = (unsigned int)v4;
        v29 = 74LL;
        goto LABEL_59;
      }
      v27 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v53 + 56LL))(v53, &v58);
      v4 = v27;
      if ( v27 < 0 )
      {
        v28 = (unsigned int)v27;
        v29 = 77LL;
LABEL_59:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
          (const char *)v28);
        goto LABEL_60;
      }
      for ( i = 0; i < v58; ++i )
      {
        v55 = 0LL;
        v31 = v53;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
        v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v31 + 48LL))(v31, i, &v55);
        v4 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x52,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
            (const char *)(unsigned int)v32);
          goto LABEL_47;
        }
        v56 = 0LL;
        v33 = v55;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
        v34 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 48LL))(v33, &v56);
        v4 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x54,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
            (const char *)(unsigned int)v34);
          goto LABEL_50;
        }
        v54 = 0LL;
        v35 = v56;
        WindowsDeleteString(0LL);
        v54 = 0LL;
        v36 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 48LL))(v35, &v54);
        v4 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x57,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
            (const char *)(unsigned int)v36);
          WindowsDeleteString(v54);
          v54 = 0LL;
LABEL_50:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
LABEL_47:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
LABEL_60:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
LABEL_34:
          WindowsDeleteString(string);
          string = 0LL;
LABEL_31:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
LABEL_28:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
LABEL_25:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
LABEL_19:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
LABEL_15:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
LABEL_9:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
LABEL_5:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
          goto LABEL_65;
        }
        try
        {
          wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 28, &SRWLock);
          v37 = WindowsGetStringRawBuffer(v54, 0LL);
          std::wstring::wstring((__int64)v60, (__int64)v37);
          v38 = WindowsGetStringRawBuffer(string, 0LL);
          v39 = std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 26, v60);
          std::wstring::assign((__int64)v39, (__int64)v38);
          std::wstring::_Tidy(v60, 1, 0LL);
          if ( SRWLock )
            ReleaseSRWLockExclusive(SRWLock);
        }
        catch ( ... )
        {
          LODWORD(SRWLock) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x5E,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
                               v40);
          WindowsDeleteString(v54);
          v54 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
          v4 = (int)SRWLock;
LABEL_65:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v59);
          result = (unsigned int)v4;
        }
        WindowsDeleteString(v54);
        v54 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
LABEL_57:
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
    }
    v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v44 + 64LL))(v44, &v42);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = 98LL;
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  }
  v13 = 43LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
    (const char *)(unsigned int)v12);
  goto LABEL_19;
}
