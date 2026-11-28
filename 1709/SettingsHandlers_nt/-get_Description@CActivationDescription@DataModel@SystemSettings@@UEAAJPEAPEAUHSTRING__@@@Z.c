/*
 * XREFs of ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008AAA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18006DDDC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180087980 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180087B98 (-GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008A624 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180226200 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::get_Description(
        SystemSettings::DataModel::CActivationDescription *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  const WCHAR *v4; // rsi
  __int64 (__fastcall *v5)(SystemSettings::DataModel::CActivationDescription *, char *); // rax
  int String; // ebx
  SystemSettings::DataModel *v7; // rbx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  unsigned __int16 **v9; // r8
  unsigned __int16 **v10; // r8
  int v11; // ebx
  struct SystemSettings::DataModel::CActivationStateSingleton *v12; // rax
  SystemSettings::DataModel *v13; // rbx
  unsigned __int16 **v14; // r8
  char *v15; // rbx
  int v16; // edi
  HSTRING *v17; // r8
  int v18; // ebx
  unsigned __int16 **v19; // r8
  int v20; // eax
  unsigned __int16 v22[4]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v23; // [rsp+38h] [rbp-21h]
  __int64 v24; // [rsp+40h] [rbp-19h]
  unsigned __int16 v25[4]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v26; // [rsp+50h] [rbp-9h]
  __int64 v27; // [rsp+58h] [rbp-1h]
  unsigned __int16 v28[4]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v29; // [rsp+68h] [rbp+Fh]
  __int64 v30; // [rsp+70h] [rbp+17h]
  _QWORD v31[3]; // [rsp+78h] [rbp+1Fh] BYREF
  char v32; // [rsp+C0h] [rbp+67h] BYREF
  unsigned __int16 *v33; // [rsp+D0h] [rbp+77h] BYREF

  v2 = *(_QWORD *)this;
  *(_QWORD *)v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v4 = 0LL;
  v5 = *(__int64 (__fastcall **)(SystemSettings::DataModel::CActivationDescription *, char *))(v2 + 80);
  memset(v31, 0, sizeof(v31));
  String = v5(this, &v32);
  if ( String >= 0 && v32 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      v7 = (SystemSettings::DataModel *)*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
                                        + 240);
      if ( v7 )
      {
        *(_QWORD *)v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        *(_QWORD *)v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        if ( SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(Current, &v33) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          v29 = -1LL;
          v30 = -1LL;
          if ( (int)SystemSettings::DataModel::GetResourceStringById(
                      (SystemSettings::DataModel *)L"SystemSettings_Activation_EXPIRING_START",
                      (STRSAFE_LPWSTR *)v28,
                      v9) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
            v26 = -1LL;
            v27 = -1LL;
            if ( (int)SystemSettings::DataModel::GetResourceStringById(v7, (STRSAFE_LPWSTR *)v25, v10) >= 0 )
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v22,
                (size_t *)L"%ws %ws %ws",
                *(_QWORD *)v28,
                v33,
                *(_QWORD *)v25);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
      }
      else
      {
        v11 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 494);
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v12 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        if ( v11 )
        {
          v15 = (char *)*((_QWORD *)v12 + 248);
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v22,
            v15,
            0xFFFFFFFFFFFFFFFFuLL);
        }
        else
        {
          v13 = (SystemSettings::DataModel *)*((_QWORD *)v12 + 237);
          if ( v13 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
            v23 = -1LL;
            v24 = -1LL;
            SystemSettings::DataModel::GetResourceStringById(v13, (STRSAFE_LPWSTR *)v22, v14);
          }
        }
      }
    }
    v16 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 493);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v18 = 0;
    if ( v16 < 0 )
    {
      *(_QWORD *)v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      *(_QWORD *)v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
      v29 = -1LL;
      v30 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Activation_ErrorCode",
        (STRSAFE_LPWSTR *)v28,
        v19);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)v25,
                  (size_t *)L"%ws 0x%X",
                  *(_QWORD *)v28,
                  (unsigned int)v16) >= 0 )
      {
        v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v31,
                (size_t *)L"%ws %ws",
                *(_QWORD *)v22,
                *(_QWORD *)v25);
        v4 = (const WCHAR *)v31[0];
        v18 = v20;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
      if ( v18 < 0 )
        CProviderUtils::LogError(v18, 0x1C22u);
    }
    String = SystemSettings::DataModel::WindowsCreateString(v4, (unsigned __int16 *)a2, v17);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  return (unsigned int)String;
}
