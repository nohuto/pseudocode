/*
 * XREFs of ?FindAndDeleteSecondaryTile@ViewUnpinVerb@@AEAAJAEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1805B85E4
 * Callers:
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805B8210 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ADC4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18002FDBC (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1800E589C (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1803D6FB8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAU?$IVectorView@PEAVSecondaryTile@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVSecondaryTile@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@U?$IVectorView@PEAVSecondaryTile@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1805B6370 (--$BlockOnCompletionAndGetResults@PEAU-$IVectorView@PEAVSecondaryTile@StartScreen@UI@Windows@@@C.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1805B6E0C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 */

__int64 __fastcall ViewUnpinVerb::FindAndDeleteSecondaryTile(__int64 a1, __int64 *a2)
{
  int AppUserModelId; // eax
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rbx
  int ActivationFactory; // eax
  int v11; // eax
  __int64 v12; // rsi
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // esi
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rdi
  int v21; // eax
  const WCHAR *StringRawBuffer; // rax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rsi
  HSTRING_HEADER *v27; // rax
  __int64 v28; // rdi
  int v29; // eax
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rdi
  BOOL SecuritySet[2]; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+68h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 *v43; // [rsp+78h] [rbp-90h] BYREF
  __int64 v44; // [rsp+80h] [rbp-88h]
  __int64 v45; // [rsp+88h] [rbp-80h]
  const WCHAR *v46; // [rsp+90h] [rbp-78h] BYREF
  __int64 v47; // [rsp+98h] [rbp-70h]
  __int64 v48; // [rsp+A0h] [rbp-68h]
  _BYTE v49[80]; // [rsp+A8h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v51; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v49,
    a2);
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
  v44 = -1LL;
  v45 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v49,
                     &v43);
  v4 = AppUserModelId;
  if ( AppUserModelId >= 0 )
  {
    if ( !v43 )
    {
      v4 = -2147024882;
      v6 = 467LL;
      v5 = 2147942414LL;
      goto LABEL_5;
    }
    v7 = *a2;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
    v47 = -1LL;
    v48 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v7 + 72LL))(v7, &v46);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1D6,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v8);
LABEL_29:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
      goto LABEL_30;
    }
    v42 = 0LL;
    v51 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.StartScreen.SecondaryTile",
      0x25u,
      0x24u);
    v9 = v51;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v42);
    ActivationFactory = RoGetActivationFactory(v9, &GUID_99908dae_d051_4676_87fe_9ec242d83c74, &v42);
    v4 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1D9,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_28:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v42);
      goto LABEL_29;
    }
    v40 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v40);
    v11 = (**v42)(v42, &GUID_894bc14d_9651_4a1d_9996_cd80acf55c0e, &v40);
    v4 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1DC,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v11);
LABEL_27:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v40);
      goto LABEL_28;
    }
    v12 = v40;
    v41 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v41);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v43);
    v14 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v12 + 48LL))(
            v12,
            v13[1].Reserved.Reserved1,
            &v41);
    v4 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1DF,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v14);
LABEL_26:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v41);
      goto LABEL_27;
    }
    v39 = 0LL;
    v15 = BlockOnCompletionAndGetResults<Windows::Foundation::Collections::IVectorView<Windows::UI::StartScreen::SecondaryTile *> *,Windows::Foundation::Collections::IVectorView<Windows::UI::StartScreen::SecondaryTile *>>(
            v41,
            &v39);
    v4 = v15;
    if ( v15 >= 0 )
    {
      LODWORD(v36) = 0;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 56LL))(v39, &v36);
      v4 = v15;
      if ( v15 >= 0 )
      {
        v17 = 0;
        if ( (_DWORD)v36 )
        {
          while ( 1 )
          {
            v18 = v39;
            v35 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v35);
            v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 48LL))(v18, v17, &v35);
            v4 = v19;
            if ( v19 < 0 )
              break;
            v20 = (__int64)v35;
            string = 0LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            v21 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 56LL))(v20, &string);
            v4 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x1EB,
                (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
                (const char *)(unsigned int)v21);
              goto LABEL_45;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                   &v46,
                   StringRawBuffer,
                   -1) == 2 )
            {
              v38 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v38);
              v24 = (**v35)(v35, &GUID_cabce3e3_52b5_4019_9787_e36c43a25d92, &v38);
              v4 = v24;
              if ( v24 < 0 )
              {
                v25 = 496LL;
                goto LABEL_35;
              }
              v26 = v38;
              v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v43);
              v24 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v26 + 48LL))(v26, v27[1].Reserved.Reserved1);
              v4 = v24;
              if ( v24 >= 0 )
              {
                v28 = (__int64)v35;
                v37 = 0LL;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v37);
                v29 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 272LL))(v28, &v37);
                v4 = v29;
                if ( v29 >= 0 )
                {
                  v32 = v37;
                  LOBYTE(SecuritySet[0]) = 0;
                  v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(v37);
                  if ( v4 >= 0 )
                  {
                    v4 = (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v32 + 64LL))(v32, SecuritySet);
                    if ( v4 >= 0 )
                    {
                      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v37);
                      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v38);
                      WindowsDeleteString(string);
                      string = 0LL;
                      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v35);
                      goto LABEL_24;
                    }
                  }
                  v30 = (unsigned int)v4;
                  v31 = 504LL;
                }
                else
                {
                  v30 = (unsigned int)v29;
                  v31 = 501LL;
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)v31,
                  (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
                  (const char *)v30);
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v37);
              }
              else
              {
                v25 = 498LL;
LABEL_35:
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)v25,
                  (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
                  (const char *)(unsigned int)v24);
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v38);
LABEL_45:
              WindowsDeleteString(string);
              string = 0LL;
              goto LABEL_47;
            }
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v35);
            if ( ++v17 >= (unsigned int)v36 )
              goto LABEL_24;
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1E8,
            (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
            (const char *)(unsigned int)v19);
LABEL_47:
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v35);
        }
        else
        {
LABEL_24:
          v4 = 0;
        }
        goto LABEL_25;
      }
      v16 = 484LL;
    }
    else
    {
      v16 = 481LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v15);
LABEL_25:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v39);
    goto LABEL_26;
  }
  v5 = (unsigned int)AppUserModelId;
  v6 = 466LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)v5);
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v49);
  return (unsigned int)v4;
}
