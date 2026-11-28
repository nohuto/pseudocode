/*
 * XREFs of ?SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z @ 0x18056CB0C
 * Callers:
 *     ?SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z @ 0x180568B10 (-SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?AddItem@?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEB_N@Z @ 0x18056C4D0 (-AddItem@-$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEB_N@Z.c)
 *     ?_GeneratePinToStartOnDiscoveryKey@CAppResolverCacheManager@@AEAAJPEBG0PEAPEAG@Z @ 0x18056CD30 (-_GeneratePinToStartOnDiscoveryKey@CAppResolverCacheManager@@AEAAJPEBG0PEAPEAG@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18056D070 (-s_LookupEntry@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 */

__int64 __fastcall CAppResolverCacheManager::SetPinToStartOnDiscovery(
        CAppResolverCacheManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  CAppResolverCacheManager *v6; // rcx
  int v7; // eax
  int v8; // ebx
  unsigned __int16 *v9; // r14
  __int64 v10; // rcx
  int v11; // eax
  char v13[8]; // [rsp+20h] [rbp-59h] BYREF
  unsigned __int16 *v14; // [rsp+28h] [rbp-51h] BYREF
  unsigned __int16 *v15; // [rsp+30h] [rbp-49h] BYREF
  __int64 v16; // [rsp+38h] [rbp-41h]
  __int64 v17; // [rsp+40h] [rbp-39h]
  void *v18[10]; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  AppResolverTelemetry::WatchCurrentThread((__int64)v18, (__int64)"ARCM_SetPinToStartOnDiscovery");
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  v7 = CAppResolverCacheManager::_GeneratePinToStartOnDiscoveryKey(v6, a2, a3, &v15);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x263,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v7);
  if ( v8 >= 0 )
  {
    v8 = -2147467260;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
    v9 = v15;
    v10 = *((_QWORD *)this + 83);
    v14 = v15;
    if ( !v10
      || *(_DWORD *)CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                      v10,
                      *((unsigned int *)this + 163),
                      &v14) != 1 )
    {
      v13[0] = 1;
      v14 = v9;
      v11 = CStringHashTable<bool,CStringHashPolicy,CStringCompare>::AddItem(
              (__int64)this + 648,
              (LPCWSTR *)&v14,
              (__int64)v13);
      v8 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x26B,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v11);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v18);
  return (unsigned int)v8;
}
