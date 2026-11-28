/*
 * XREFs of ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1802F0EF0
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1802EF890 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_IterateOverNowPlayingSessions@V_lambda_b4df6fa952f767e8ab0bab6787ef8640_@@@@YAJPEAUINowPlayingSessionManager@@$$QEAV_lambda_b4df6fa952f767e8ab0bab6787ef8640_@@@Z @ 0x1802EDA38 (--$_IterateOverNowPlayingSessions@V_lambda_b4df6fa952f767e8ab0bab6787ef8640_@@@@YAJPEAUINowPlayi.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1802EEDF8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1802EEDF8.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1802F0DD0 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_PauseActiveLocalSessionsAndGetAppPlayingSession(
        const WCHAR **this,
        bool *a2,
        struct INowPlayingSession **a3)
{
  LPVOID v6; // rbx
  __int64 v7; // rbx
  int v8; // ebx
  bool v9; // cl
  const WCHAR **v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  LPVOID ppv; // [rsp+68h] [rbp+28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  *a2 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( _GetNowPlayingSessionManager(&ppv) >= 0 )
  {
    v14 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( (*(int (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v14) >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v7 = v14;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      v8 = (*(__int64 (__fastcall **)(__int64, const WCHAR ***))(*(_QWORD *)v7 + 32LL))(v7, &v10);
      v9 = v8 >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             this + 16,
             (const WCHAR **)&v10) == 2;
      *a2 = v9;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      if ( v8 >= 0 )
      {
        v10 = this;
        v11 = (__int64)a3;
        _IterateOverNowPlayingSessions<_lambda_b4df6fa952f767e8ab0bab6787ef8640_>(ppv, (__int64)&v10);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
