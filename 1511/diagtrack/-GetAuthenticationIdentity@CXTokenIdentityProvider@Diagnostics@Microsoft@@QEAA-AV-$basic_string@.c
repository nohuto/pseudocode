/*
 * XREFs of ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180106344
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1801061DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010625C (-DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801062A0 (-EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x18010673C (-IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity(
        struct IUnknown **this,
        _QWORD *Src,
        _QWORD *a3)
{
  int v6; // ebx
  int v7; // r15d
  Microsoft::Diagnostics::CXTokenIdentityProvider *v8; // rcx
  _QWORD *v9; // r13
  int v10; // eax
  Microsoft::Diagnostics::CXTokenIdentityProvider *v11; // rcx
  int v13; // [rsp+50h] [rbp-30h]
  Microsoft::Diagnostics::CXTokenIdentityProvider *v14; // [rsp+68h] [rbp-18h] BYREF
  char v15; // [rsp+70h] [rbp-10h]
  LPVOID pv; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v17; // [rsp+C8h] [rbp+48h]
  LPVOID v18; // [rsp+D8h] [rbp+58h] BYREF

  v17 = Src;
  v14 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)this;
  EnterCriticalSection((LPCRITICAL_SECTION)this);
  v15 = 1;
  Src[3] = 7LL;
  Src[2] = 0LL;
  *(_WORD *)Src = 0;
  v13 = 1;
  if ( *((_BYTE *)this + 40) )
    goto LABEL_18;
  v6 = -2147467259;
  v7 = 0;
  while ( 1 )
  {
    if ( !Microsoft::Diagnostics::CXTokenIdentityProvider::EnsureXblAuthManager(this) )
      goto LABEL_12;
    v18 = 0LL;
    pv = 0LL;
    v9 = a3[3] < 8uLL ? a3 : (_QWORD *)*a3;
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD, const wchar_t *, _QWORD *, _QWORD, _QWORD, _DWORD, LPVOID *, LPVOID *, int))this[6]->__vftable[4].AddRef)(
            this[6],
            0LL,
            0LL,
            L"POST",
            v9,
            0LL,
            0LL,
            0,
            &v18,
            &pv,
            v13);
    v6 = v10;
    if ( v10 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(v11, v10) )
      goto LABEL_15;
    if ( this[6] )
      ATL::AtlComPtrAssign(this + 6, 0LL);
    CoTaskMemFree(pv);
    pv = 0LL;
    CoTaskMemFree(v18);
LABEL_12:
    if ( (unsigned int)++v7 >= 3 )
      goto LABEL_16;
  }
  std::wstring::assign(Src, v18);
LABEL_15:
  CoTaskMemFree(pv);
  pv = 0LL;
  CoTaskMemFree(v18);
LABEL_16:
  if ( Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(v8, v6) )
    Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager(this);
LABEL_18:
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v14);
  return Src;
}
