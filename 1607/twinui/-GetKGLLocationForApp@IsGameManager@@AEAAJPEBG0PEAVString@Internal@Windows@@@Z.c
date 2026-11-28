/*
 * XREFs of ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x180154F78
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x180154BE8 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800FE0D0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180156B4C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180156D70 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IsGameManager::GetKGLLocationForApp(
        IsGameManager *this,
        CallerIdentity *a2,
        const WCHAR *a3,
        struct Windows::Internal::String *a4)
{
  __int64 v7; // rbx
  _QWORD *v8; // rax
  LONG ActivationFactory; // eax
  int v10; // edi
  unsigned __int16 **v11; // r8
  const WCHAR *StringRawBuffer; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  HSTRING v18; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR *v24; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v25; // [rsp+70h] [rbp-98h] BYREF
  __int64 v26; // [rsp+78h] [rbp-90h]
  __int64 v27; // [rsp+80h] [rbp-88h]
  __int64 v28; // [rsp+88h] [rbp-80h]
  HSTRING string; // [rsp+90h] [rbp-78h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-70h] BYREF
  WCHAR pszPathOut[520]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+500h] [rbp+3F8h]

  v28 = -2LL;
  v23 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  v18 = 0LL;
  v8 = (_QWORD *)Windows::Internal::StringReference::StringReference(
                   &string,
                   L"Windows.Internal.StateRepository.Package");
  ActivationFactory = RoGetActivationFactory(*v8, &GUID_e0e92883_00fb_4231_817e_4284b94a6460, &v23);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v16 = 716LL;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    ActivationFactory = CallerIdentity::GetPackageFullNameFromAppId(a2, (unsigned __int16 *)&v25, v11);
    v10 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v16 = 718LL;
    }
    else
    {
      if ( v25 )
      {
        v10 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v21, v25);
        v7 = v21;
      }
      else
      {
        v10 = -2147467261;
      }
      if ( v10 < 0 )
      {
        v17 = (unsigned int)v10;
        v16 = 720LL;
        goto LABEL_23;
      }
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v23 + 448LL))(
                            v23,
                            0LL,
                            v7,
                            &v22);
      v10 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v16 = 721LL;
      }
      else
      {
        if ( WindowsCreateStringReference(
               L"Windows.Internal.StateRepository.PackageLocation",
               0x30u,
               &hstringHeader,
               &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        ActivationFactory = RoGetActivationFactory(string, &GUID_40096ccf_d871_4782_b816_9dd09265ee86, &v20);
        v10 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          v16 = 723LL;
        }
        else
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v20 + 96LL))(
                                v20,
                                v22,
                                &v19);
          v10 = ActivationFactory;
          if ( ActivationFactory < 0 )
          {
            v16 = 725LL;
          }
          else
          {
            ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 144LL))(v19, &v18);
            v10 = ActivationFactory;
            if ( ActivationFactory < 0 )
            {
              v16 = 727LL;
            }
            else
            {
              StringRawBuffer = WindowsGetStringRawBuffer(v18, 0LL);
              if ( a3 )
              {
                ActivationFactory = PathCchCombine(pszPathOut, 0x208uLL, StringRawBuffer, a3);
                v10 = ActivationFactory;
                if ( ActivationFactory < 0 )
                {
                  v16 = 731LL;
                }
                else
                {
                  v24 = pszPathOut;
                  ActivationFactory = Windows::Internal::String::Initialize<unsigned short const *>(a4, &v24);
                  v10 = ActivationFactory;
                  if ( ActivationFactory >= 0 )
                  {
LABEL_15:
                    v10 = 0;
                    goto LABEL_16;
                  }
                  v16 = 733LL;
                }
              }
              else
              {
                v24 = (WCHAR *)StringRawBuffer;
                ActivationFactory = Windows::Internal::String::Initialize<unsigned short const *>(a4, &v24);
                v10 = ActivationFactory;
                if ( ActivationFactory >= 0 )
                  goto LABEL_15;
                v16 = 737LL;
              }
            }
          }
        }
      }
    }
  }
  v17 = (unsigned int)ActivationFactory;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v17);
LABEL_16:
  Windows::Internal::String::~String((Windows::Internal::String *)&v18);
  Windows::Internal::String::~String((Windows::Internal::String *)&v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  v13 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)v10;
}
