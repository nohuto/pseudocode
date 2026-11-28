/*
 * XREFs of s_CheckForSemanticDuplicate @ 0x180337368
 * Callers:
 *     ?SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336AA4 (-SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180331744 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 */

__int64 __fastcall s_CheckForSemanticDuplicate(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  int v5; // esi
  __int64 (__fastcall *v8)(__int64, const GUID *, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned int i; // r14d
  __int64 v14; // rdi
  const WCHAR *v16; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+28h] [rbp-28h]
  __int64 v18; // [rsp+30h] [rbp-20h]
  const WCHAR *v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]
  __int64 v21; // [rsp+48h] [rbp-8h]
  unsigned int v22; // [rsp+98h] [rbp+48h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+58h] BYREF

  v22 = a2;
  *a4 = 0;
  v16 = 0LL;
  v5 = 0;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  if ( (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)a3 + 128LL))(a3, &v16) >= 0 && v16 && *v16 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v23);
    v5 = -2147418113;
    v23 = 0LL;
    if ( CTileCacheManager::s_pCacheManager )
    {
      v8 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
      if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        v9 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
               (__int64)CTileCacheManager::s_pCacheManager,
               &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
               &v23);
      else
        v9 = v8((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v23);
      v5 = v9;
    }
    if ( v5 >= 0 )
    {
      v10 = v23;
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 56LL))(v10, &v24);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v24 + 80LL))(v24, a1, &v22);
        if ( v5 >= 0 )
        {
          v11 = v24;
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v20 = -1LL;
          v21 = -1LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR **))(*(_QWORD *)v11 + 400LL))(v11, v22, &v19) >= 0
            && v19
            && *v19
            && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                 &v19,
                 &v16) == 2 )
          {
            v5 = -2147221501;
            (*(void (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v24 + 264LL))(v24, v22, a4);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      if ( v5 >= 0 )
      {
        v12 = v23;
        v24 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 88LL))(v12, &v24);
        if ( v5 >= 0
          && (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v24 + 80LL))(v24, a1, &v22) >= 0 )
        {
          for ( i = 0; i < 5; ++i )
          {
            if ( v5 < 0 )
              break;
            v14 = v24;
            v19 = 0LL;
            v20 = 0LL;
            v21 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
            v20 = -1LL;
            v21 = -1LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, const WCHAR **))(*(_QWORD *)v14 + 392LL))(
                   v14,
                   v22,
                   i,
                   &v19) >= 0
              && v19
              && *v19
              && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                   &v19,
                   &v16) == 2 )
            {
              v5 = -2147221501;
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v24 + 240LL))(v24, v22, i, a4);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      }
    }
    Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v23);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return (unsigned int)v5;
}
