/*
 * XREFs of ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180106530
 * Callers:
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@@Z @ 0x1801077FC (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x180018470 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003FF90 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@K@Z @ 0x18005B4B0 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1801061DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010625C (-DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801062A0 (-EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x18010673C (-IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty(
        struct IUnknown **this,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  int v7; // ebx
  int v8; // r14d
  Microsoft::Diagnostics::CXTokenIdentityProvider *v9; // rcx
  struct IUnknown *v10; // rax
  _QWORD *v11; // r13
  int v12; // eax
  Microsoft::Diagnostics::CXTokenIdentityProvider *v13; // rcx
  _QWORD *v14; // rax
  LPVOID pv; // [rsp+20h] [rbp-89h] BYREF
  unsigned int v17; // [rsp+28h] [rbp-81h]
  Microsoft::Diagnostics::CXTokenIdentityProvider *v18; // [rsp+30h] [rbp-79h] BYREF
  char v19; // [rsp+38h] [rbp-71h]
  struct IUnknown *v20; // [rsp+40h] [rbp-69h]
  int v21; // [rsp+48h] [rbp-61h]
  __int64 v22; // [rsp+50h] [rbp-59h]
  void *v23[4]; // [rsp+58h] [rbp-51h] BYREF
  void *Src[4]; // [rsp+78h] [rbp-31h] BYREF
  void *v25[4]; // [rsp+98h] [rbp-11h] BYREF

  v22 = -2LL;
  v17 = a3;
  v21 = 0;
  v23[3] = (void *)15;
  v23[2] = 0LL;
  LOBYTE(v23[0]) = 0;
  v18 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)this;
  EnterCriticalSection((LPCRITICAL_SECTION)this);
  v19 = 1;
  if ( *((_BYTE *)this + 40) )
    goto LABEL_18;
  v7 = -2147467259;
  v8 = 0;
  while ( !Microsoft::Diagnostics::CXTokenIdentityProvider::EnsureXblAuthManager(this) )
  {
LABEL_12:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_16;
  }
  pv = 0LL;
  v10 = this[6];
  v20 = v10;
  if ( a4[3] < 8uLL )
    v11 = a4;
  else
    v11 = (_QWORD *)*a4;
  v12 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD *, LPVOID *))v10->__vftable[20].QueryInterface)(
          v20,
          v17,
          v11,
          &pv);
  v7 = v12;
  if ( v12 >= 0 )
  {
    std::wstring::wstring(Src, (void **)pv);
    v14 = Microsoft::Diagnostics::Utils::WideStringToMultiByteString(v25, (__int64 *)Src, 0xFDE9u);
    std::string::operator=((__int64)v23, (__int64)v14);
    std::string::_Tidy(v25, 1, 0LL);
    std::wstring::_Tidy(Src, 1, 0LL);
    std::string::string(a2);
    CoTaskMemFree(pv);
    pv = 0LL;
    goto LABEL_19;
  }
  if ( Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(v13, v12) )
  {
    if ( this[6] )
      ATL::AtlComPtrAssign(this + 6, 0LL);
    CoTaskMemFree(pv);
    goto LABEL_12;
  }
  CoTaskMemFree(pv);
LABEL_16:
  if ( Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(v9, v7) )
    Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager(this);
LABEL_18:
  std::string::string(a2);
LABEL_19:
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v18);
  std::string::_Tidy(v23, 1, 0LL);
  return a2;
}
