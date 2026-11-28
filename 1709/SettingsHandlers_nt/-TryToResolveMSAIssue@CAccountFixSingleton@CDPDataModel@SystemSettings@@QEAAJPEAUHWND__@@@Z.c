/*
 * XREFs of ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x180095DF4
 * Callers:
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180095D10 (-Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x180095D2C (--1MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x180097988 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::CDPDataModel::CAccountFixSingleton::TryToResolveMSAIssue(
        SystemSettings::CDPDataModel::CAccountFixSingleton *this,
        HWND a2)
{
  char **v3; // rbx
  unsigned int v4; // edi
  unsigned __int16 *v6; // [rsp+28h] [rbp-69h] BYREF
  __int64 v7; // [rsp+30h] [rbp-61h]
  __int64 v8; // [rsp+38h] [rbp-59h]
  __int64 v9; // [rsp+40h] [rbp-51h]
  _OWORD v10[2]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v11; // [rsp+68h] [rbp-29h]
  __int64 v12; // [rsp+70h] [rbp-21h]
  __int64 v13; // [rsp+78h] [rbp-19h]
  __int64 v14; // [rsp+80h] [rbp-11h]
  __int128 v15; // [rsp+88h] [rbp-9h]
  __int64 v16; // [rsp+98h] [rbp+7h]
  _QWORD v17[3]; // [rsp+A0h] [rbp+Fh] BYREF
  __int128 v18; // [rsp+B8h] [rbp+27h]
  __int64 v19; // [rsp+C8h] [rbp+37h]

  v9 = -2LL;
  v3 = (char **)off_180288950;
  while ( 1 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    memset(v10, 0, sizeof(v10));
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    memset(v17, 0, sizeof(v17));
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)v17,
      *v3,
      0xFFFFFFFFFFFFFFFFuLL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    v4 = SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket(
           (SystemSettings::CDPDataModel::MsaIdentityProvider *)v10,
           a2,
           &v6);
    if ( v4 == -2147023673 )
      break;
    SystemSettings::CDPDataModel::MsaIdentityProvider::~MsaIdentityProvider((SystemSettings::CDPDataModel::MsaIdentityProvider *)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
    if ( ++v3 == (char **)off_180288968 )
      return v4;
  }
  SystemSettings::CDPDataModel::MsaIdentityProvider::~MsaIdentityProvider((SystemSettings::CDPDataModel::MsaIdentityProvider *)v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  return v4;
}
