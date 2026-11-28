/*
 * XREFs of ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ @ 0x180194B04
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_3fd59cce235b8e596183540d3f53613c_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x180194AB0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_3fd59cce235b8e596183540d3f53613c_@@$0A@@wistd@@.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x1800AAA98 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180128030 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     SHGetUserSid @ 0x180290340 (SHGetUserSid.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::CLockScreenPreview::_OnLockScreenChangedWnf(RTL_SRWLOCK *this)
{
  __int64 v2; // rcx
  const WCHAR *v3; // rbx
  PSID *v4; // rax
  BOOL v5; // eax
  ULONG ChangeStamp[2]; // [rsp+38h] [rbp-D0h] BYREF
  PSID pSid1; // [rsp+40h] [rbp-C8h] BYREF
  LPCWSTR StringSid; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B8h]
  __int64 v10; // [rsp+58h] [rbp-B0h]
  __int64 v11; // [rsp+60h] [rbp-A8h]
  _BYTE pSid[1024]; // [rsp+68h] [rbp-A0h] BYREF

  v11 = -2LL;
  ChangeStamp[0] = 1024;
  if ( !NtQueryWnfStateData(&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED, 0LL, 0LL, &ChangeStamp[1], pSid, ChangeStamp)
    && ChangeStamp[1]
    && IsValidSid(pSid) )
  {
    StringSid = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)SHGetUserSid(v2, &StringSid) >= 0 && StringSid && *StringSid )
    {
      pSid1 = 0LL;
      v3 = StringSid;
      v4 = (PSID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&((__int64)&pSid1);
      v5 = ConvertStringSidToSidW(v3, v4);
      if ( ResultFromWin32Bool(v5) >= 0 && EqualSid(pSid1, pSid) )
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 21))(this, 0LL);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      }
      if ( pSid1 )
        LocalFree(pSid1);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  }
}
