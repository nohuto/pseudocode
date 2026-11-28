/*
 * XREFs of ?CanPinUserPinnedItem@CAppResolverCacheManager@@UEAAJPEBG0@Z @ 0x18056C560
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBG@Z@@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXAEAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBG@Z@@Z @ 0x18056C2B0 (--$RemoveIfCallback@URemoveIfFreeString@-1--DeleteItem@-$CStringHashTable@_NVCStringHashPolicy@@.c)
 *     ?_GeneratePinToStartOnDiscoveryKey@CAppResolverCacheManager@@AEAAJPEBG0PEAPEAG@Z @ 0x18056CD30 (-_GeneratePinToStartOnDiscoveryKey@CAppResolverCacheManager@@AEAAJPEBG0PEAPEAG@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18056D070 (-s_LookupEntry@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 */

__int64 __fastcall CAppResolverCacheManager::CanPinUserPinnedItem(
        CAppResolverCacheManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  CAppResolverCacheManager *v6; // rcx
  int v7; // eax
  int v8; // ebx
  unsigned __int16 *v9; // r14
  __int64 v10; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v7 = CAppResolverCacheManager::_GeneratePinToStartOnDiscoveryKey(v6, a2, a3, &v13);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x276,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v7);
  if ( v8 >= 0 )
  {
    v8 = -2147024894;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
    v9 = v13;
    v10 = *((_QWORD *)this + 83);
    v12[0] = v13;
    if ( v10 )
    {
      if ( *(_DWORD *)CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        v10,
                        *((unsigned int *)this + 163),
                        v12) == 1 )
      {
        v8 = 0;
        v12[1] = v9;
        LOBYTE(v12[0]) = 0;
        ___RemoveIfCallback_URemoveIfFreeString__1__DeleteItem___CStringHashTable__NVCStringHashPolicy__VCStringCompare____QEAAJAEBQEBG_Z____CSimpleHashTable_PEBG_NVCStringHashPolicy__VCStringCompare__VCDefaultResizePolicy__VCDefaultRehashPolicy____QEAAXAEAURemoveIfFreeString__1__DeleteItem___CStringHashTable__NVCStringHashPolicy__VCStringCompare____QEAAJAEBQEBG_Z__Z(
          (__int64)this + 648,
          (__int64)v12);
        if ( !LOBYTE(v12[0]) )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x27F,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)0x8002802BLL);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v8;
}
