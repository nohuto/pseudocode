/*
 * XREFs of ?UpdateProductType@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007B038
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_d971b643bd26b96e958cdefc9cbb8b9e__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18007B1B0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_d971b643bd26b96e958cdefc9cbb8b9e__0__ea_18007B1B0.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x18005BEE8 (-GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateProductType(
        Microsoft::Diagnostics::CAsimovSharedPartAState *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  char v5; // al
  char v6; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-54h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  char *v9; // [rsp+58h] [rbp-30h]
  int v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+64h] [rbp-24h]

  v7 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId(&v7) >= 0 )
  {
    *((_BYTE *)this + 2) = v7;
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v5 = *((_BYTE *)this + 2);
        v11 = 0;
        v6 = v5;
        v9 = &v6;
        v10 = 1;
        TlgWrite(v2, &unk_1801C827D, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
