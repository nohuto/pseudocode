/*
 * XREFs of ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180281098
 * Callers:
 *     ?SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z @ 0x18027C9D0 (-SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x1802802C0 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802805F8 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     _anonymous_namespace_::GetDefaultAppId @ 0x18028071C (_anonymous_namespace_--GetDefaultAppId.c)
 *     _anonymous_namespace_::IsAppointmentActivationId @ 0x180280A54 (_anonymous_namespace_--IsAppointmentActivationId.c)
 *     ?ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x180280CB0 (-ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18057A004 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 */

void __fastcall SyncActionProtocolSettings(LPCWCH lpString2)
{
  wchar_t **v2; // rbx
  __int64 v3; // rdx
  int DefaultAppId; // eax
  const unsigned __int16 *v5; // rdx
  unsigned __int16 **v6; // r9
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // r9
  int v9; // eax
  unsigned __int16 **v10; // r8
  unsigned __int16 *v11; // rbx
  unsigned __int16 **v12; // r9
  HKEY v13; // rcx
  int v14; // eax
  LPCWCH lpString2a; // [rsp+38h] [rbp-29h] BYREF
  __int64 v16; // [rsp+40h] [rbp-21h]
  __int64 v17; // [rsp+48h] [rbp-19h]
  unsigned __int16 *v18; // [rsp+50h] [rbp-11h] BYREF
  __int64 v19; // [rsp+58h] [rbp-9h]
  __int64 v20; // [rsp+60h] [rbp-1h]
  LPCWCH v21; // [rsp+68h] [rbp+7h] BYREF
  __int64 v22; // [rsp+70h] [rbp+Fh]
  __int64 v23; // [rsp+78h] [rbp+17h]
  LPCWCH lpString1; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+88h] [rbp+27h]
  __int64 v26; // [rsp+90h] [rbp+2Fh]
  unsigned __int16 *v27; // [rsp+98h] [rbp+37h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+3Fh]
  __int64 v29; // [rsp+A8h] [rbp+47h]
  void *ppv; // [rsp+D0h] [rbp+6Fh] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateAssociationRegistration(&GUID_1c5c9d10_1225_4c97_8c51_98e1b6f0d4e0, &ppv) >= 0 )
  {
    lpString1 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v25 = -1LL;
    v26 = -1LL;
    if ( (int)anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)lpString2, (unsigned __int16 **)&lpString1) >= 0 )
    {
      if ( anonymous_namespace_::IsAppointmentActivationId(lpString2) )
      {
        v2 = off_180627F28;
        do
        {
          lpString2a = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          v3 = (__int64)*v2;
          v16 = -1LL;
          v17 = -1LL;
          DefaultAppId = anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, v3, (unsigned __int16 **)&lpString2a);
          if ( DefaultAppId == -2147023741
            || DefaultAppId >= 0 && CompareStringOrdinal(lpString1, -1, lpString2a, -1, 0) != 2 )
          {
            v18 = 0LL;
            v19 = 0LL;
            v20 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
            v5 = *v2;
            v19 = -1LL;
            v20 = -1LL;
            if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                        (ImmersiveAssociationHelpers *)lpString1,
                        v5,
                        (void **)&v18,
                        v6) >= 0 )
              (*(void (__fastcall **)(void *, unsigned __int16 *, wchar_t *, __int64))(*(_QWORD *)ppv + 32LL))(
                ppv,
                v18,
                *v2,
                1LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          ++v2;
        }
        while ( v2 != (wchar_t **)&unk_180627F48 );
      }
      else
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(lpString2, &v18, v7) >= 0 )
        {
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          v22 = -1LL;
          v23 = -1LL;
          if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                      (ImmersiveAssociationHelpers *)lpString1,
                      v18,
                      (void **)&v21,
                      v8) >= 0 )
          {
            lpString2a = 0LL;
            v16 = 0LL;
            v17 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
            v16 = -1LL;
            v17 = -1LL;
            v9 = anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)v18, (unsigned __int16 **)&lpString2a);
            if ( v9 == -2147023741 || v9 >= 0 && CompareStringOrdinal(lpString1, -1, lpString2a, -1, 0) != 2 )
              (*(void (__fastcall **)(void *, LPCWCH, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                ppv,
                v21,
                v18,
                1LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        }
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v28 = -1LL;
        v29 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ProtocolToActionMapping(lpString2, &v27, v10) >= 0 )
        {
          lpString2a = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          v11 = v27;
          v16 = -1LL;
          v17 = -1LL;
          if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                      (ImmersiveAssociationHelpers *)lpString1,
                      v27,
                      (void **)&lpString2a,
                      v12) < 0 )
          {
            ClearUserChoice(v13, v11);
          }
          else
          {
            v21 = 0LL;
            v22 = 0LL;
            v23 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
            v22 = -1LL;
            v23 = -1LL;
            v14 = anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)v11, (unsigned __int16 **)&v21);
            if ( v14 == -2147023741 || v14 >= 0 && CompareStringOrdinal(lpString1, -1, v21, -1, 0) != 2 )
              (*(void (__fastcall **)(void *, LPCWCH, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                ppv,
                lpString2a,
                v11,
                1LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
