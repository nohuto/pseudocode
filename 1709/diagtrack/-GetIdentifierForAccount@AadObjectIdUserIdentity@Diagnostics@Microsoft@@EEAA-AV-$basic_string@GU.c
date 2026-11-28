/*
 * XREFs of ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@W4StorageBufferType@@@Z @ 0x180183F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=6
_OWORD *__fastcall Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // r14
  __int64 v7; // r14
  HSTRING v8; // rsi
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // r14
  const unsigned __int16 *v14; // rax
  HSTRING v16; // [rsp+28h] [rbp-49h] BYREF
  HSTRING string; // [rsp+30h] [rbp-41h] BYREF
  __int64 v18[2]; // [rsp+38h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-29h] BYREF
  __int64 v20; // [rsp+60h] [rbp-11h]
  __int128 v21; // [rsp+68h] [rbp-9h] BYREF
  __m128i si128; // [rsp+78h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v18[1] = -2LL;
  v4 = *a3;
  v18[0] = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 56LL))(v4, v18);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      28LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\aadobjectiduseridentity.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v6 = v18[0];
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"OID", 4u, 3u);
  string = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, v20, &string) == -2147483637 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x21,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\aadobjectiduseridentity.cpp",
      (const char *)0x490);
    __debugbreak();
  }
  v7 = v18[0];
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TenantId", 9u, 8u);
  v16 = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v7 + 48LL))(v7, v20, &v16) == -2147483637 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x27,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\aadobjectiduseridentity.cpp",
      (const char *)0x490);
    __debugbreak();
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v21);
  v8 = v16;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  v10 = -1LL;
  v11 = -1LL;
  do
    ++v11;
  while ( StringRawBuffer[v11] );
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v21,
               StringRawBuffer,
               v11);
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"/", 1uLL);
  v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v8, 0LL);
  do
    ++v10;
  while ( v14[v10] );
  Microsoft::Diagnostics::WideStringStream::AppendString(v13, v14, v10);
  *a2 = v21;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v21) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v21);
  if ( v16 )
    WindowsDeleteString(v16);
  if ( string )
    WindowsDeleteString(string);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(v18);
  return a2;
}
