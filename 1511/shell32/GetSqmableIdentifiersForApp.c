/*
 * XREFs of GetSqmableIdentifiersForApp @ 0x1800076D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x180007D88 (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800ADB60 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800E250C (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetSqmableIdentifiersForApp(unsigned __int16 *a1, _QWORD *a2, _QWORD *a3)
{
  int Instance; // r15d
  unsigned __int16 *v7; // r15
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  int v13; // ecx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+48h] [rbp-18h]

  if ( !a1 )
    return 2147942487LL;
  *a2 = 0LL;
  *a3 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               3u,
               &GUID_3ede4627_2214_46e6_9987_d8c3ea6fc8b7,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    v15 = 0LL;
    v7 = a1;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
    v8 = -1LL;
    v15 = 0LL;
    v16 = -1LL;
    v17 = -1LL;
    if ( IsDefaultBrowserImmersiveAppUserModelId(a1) && (int)ParseAppUserModelId(a1, 0LL, &v15) >= 0 )
      v7 = v15;
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD *, _QWORD *))(**(_QWORD **)SecuritySet + 24LL))(
           *(_QWORD *)SecuritySet,
           v7,
           a2,
           a3);
    v11 = 0LL;
    Instance = v9;
    if ( v9 >= 0
      && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(
                            &v15,
                            v10,
                            0LL) )
    {
      do
        ++v8;
      while ( a1[v8] != (_WORD)v11 );
      Instance = _AllocStringWorker<CTCoAllocPolicy>(v13, v10, (_DWORD)a1, v8);
    }
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)SecuritySet + 16LL))(
      *(_QWORD *)SecuritySet,
      v10,
      v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
  }
  return (unsigned int)Instance;
}
