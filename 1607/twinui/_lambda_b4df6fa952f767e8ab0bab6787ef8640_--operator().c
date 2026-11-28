/*
 * XREFs of _lambda_b4df6fa952f767e8ab0bab6787ef8640_::operator() @ 0x1802EE560
 * Callers:
 *     ??$_IterateOverNowPlayingSessions@V_lambda_b4df6fa952f767e8ab0bab6787ef8640_@@@@YAJPEAUINowPlayingSessionManager@@$$QEAV_lambda_b4df6fa952f767e8ab0bab6787ef8640_@@@Z @ 0x1802EDA38 (--$_IterateOverNowPlayingSessions@V_lambda_b4df6fa952f767e8ab0bab6787ef8640_@@@@YAJPEAUINowPlayi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1802EEDF8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1802EEDF8.c)
 *     WPP_SF_qS @ 0x1802F1A0C (WPP_SF_qS.c)
 */

__int64 __fastcall lambda_b4df6fa952f767e8ab0bab6787ef8640_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v6; // [rsp+30h] [rbp-9h] BYREF
  int v7; // [rsp+38h] [rbp-1h] BYREF
  __int64 v8; // [rsp+40h] [rbp+7h] BYREF
  __int64 v9; // [rsp+48h] [rbp+Fh]
  __int64 v10; // [rsp+50h] [rbp+17h]
  int v11; // [rsp+58h] [rbp+1Fh] BYREF
  char v12; // [rsp+5Ch] [rbp+23h]
  int v13; // [rsp+60h] [rbp+27h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v8) >= 0 )
  {
    if ( !**(_QWORD **)(a1 + 8)
      && (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                         *(_QWORD *)a1 + 128LL,
                         &v8) == 2 )
    {
      **(_QWORD **)(a1 + 8) = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v7) >= 0 && v7 == 2 )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v6) < 0
        || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v11) < 0
        || (v11 & 3) != 3
        || v13 != 5 )
      {
        goto LABEL_21;
      }
      if ( (v12 & 2) != 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, 1LL);
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 185) < 4u )
        {
          goto LABEL_21;
        }
      }
      else
      {
        if ( (v12 & 4) == 0 )
          goto LABEL_21;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, 2LL);
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 185) < 4u )
        {
          goto LABEL_21;
        }
      }
      WPP_SF_qS(v4[22], v8);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return 0LL;
}
