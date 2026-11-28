/*
 * XREFs of ?EscapeString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUriEscapeStatics@Foundation@Windows@@PEBG@Z @ 0x180301534
 * Callers:
 *     ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x18030124C (-CreateAppLaunchUriFromComponents@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180085854 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EscapeString(__int64 a1, __int64 a2, const WCHAR *a3)
{
  HSTRING_HEADER *v5; // rbx
  int v6; // eax
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+28h] [rbp-48h]
  const WCHAR *v11[3]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v11[1] = (const WCHAR *)-2LL;
  v11[2] = (const WCHAR *)a1;
  v11[0] = a3;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  v10 = 1;
  if ( a3 )
  {
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, v11);
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)a2 + 56LL))(
           a2,
           v5[1].Reserved.Reserved1,
           &string);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
        (const char *)(unsigned int)v6);
    v13 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::assign((_QWORD *)a1, (unsigned __int64)StringRawBuffer);
    WindowsDeleteString(string);
    string = 0LL;
  }
  return a1;
}
