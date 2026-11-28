/*
 * XREFs of ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801062A0
 * Callers:
 *     ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180106344 (-GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180106530 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1801061DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010625C (-DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::EnsureXblAuthManager(struct IUnknown **this)
{
  bool v2; // di
  struct IUnknown **v3; // rsi
  bool v4; // zf
  struct IUnknown *v5; // rdx
  Microsoft::Diagnostics::CXTokenIdentityProvider *v7; // [rsp+30h] [rbp-18h] BYREF
  char v8; // [rsp+38h] [rbp-10h]

  v7 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)this;
  EnterCriticalSection((LPCRITICAL_SECTION)this);
  v2 = 0;
  v8 = 1;
  if ( !*((_BYTE *)this + 40) )
  {
    v3 = this + 6;
    v4 = this[6] == 0LL;
    if ( !this[6] )
    {
      if ( *((_BYTE *)this + 56) )
      {
        v5 = this[8];
        if ( *v3 != v5 )
          ATL::AtlComPtrAssign(this + 6, v5);
      }
      else if ( CoCreateInstance(
                  &GUID_0134a8b2_3407_4b45_ad25_e9f7c92a80bc,
                  0LL,
                  0x17u,
                  &GUID_097ad6b8_203b_4506_a509_02e4b11b6bb5,
                  (LPVOID *)this + 6) == -2147221164 )
      {
        Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager(this);
      }
      v4 = *v3 == 0LL;
    }
    v2 = !v4;
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v7);
  return v2;
}
