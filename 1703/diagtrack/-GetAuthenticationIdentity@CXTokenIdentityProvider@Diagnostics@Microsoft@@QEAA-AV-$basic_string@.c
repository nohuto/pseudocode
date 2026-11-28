/*
 * XREFs of ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800FC4AC
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800EB86C (-reset@-$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FC354 (-DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800FC3A8 (-EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x1800FC8B0 (-IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity(
        Microsoft::Diagnostics::CXTokenIdentityProvider *this,
        _QWORD *Src,
        _QWORD *a3)
{
  int v6; // r14d
  int v7; // esi
  Microsoft::Diagnostics::CXTokenIdentityProvider *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r11
  int v12; // eax
  Microsoft::Diagnostics::CXTokenIdentityProvider *v13; // rcx
  unsigned __int64 v14; // r8
  int v15; // eax
  _Mtx_t v17; // [rsp+70h] [rbp-10h] BYREF
  char v18; // [rsp+78h] [rbp-8h]
  LPVOID v19; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v20; // [rsp+C8h] [rbp+48h]
  LPVOID pv; // [rsp+D8h] [rbp+58h] BYREF

  v20 = Src;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v17, this);
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  if ( *((_BYTE *)this + 80) )
    goto LABEL_21;
  v6 = -2147467259;
  v7 = 0;
  while ( 1 )
  {
    if ( !Microsoft::Diagnostics::CXTokenIdentityProvider::EnsureXblAuthManager(this) )
      goto LABEL_10;
    pv = 0LL;
    v19 = 0LL;
    v9 = std::wstring::c_str(a3);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, _QWORD *, _QWORD, _QWORD, _DWORD, LPVOID *, LPVOID *))(v10 + 104))(
            v11,
            0LL,
            0LL,
            L"POST",
            v9,
            0LL,
            0LL,
            0,
            &v19,
            &pv);
    v6 = v12;
    if ( v12 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(v13, v12) )
      goto LABEL_15;
    wil::com_ptr_t<IXblAuthManager,wil::err_exception_policy>::reset((__int64 *)this + 11);
    if ( pv )
      CoTaskMemFree(pv);
    v8 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)v19;
    if ( v19 )
      CoTaskMemFree(v19);
LABEL_10:
    if ( (unsigned int)++v7 >= 3 )
      goto LABEL_19;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( *((_WORD *)v19 + v14) );
  std::wstring::assign((char *)Src, (char *)v19, v14);
LABEL_15:
  if ( pv )
    CoTaskMemFree(pv);
  v8 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)v19;
  if ( v19 )
    CoTaskMemFree(v19);
LABEL_19:
  if ( Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(v8, v6) )
    Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager(this);
LABEL_21:
  if ( v18 )
  {
    v15 = _Mtx_unlock(v17);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  return Src;
}
