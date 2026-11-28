/*
 * XREFs of ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18005FD3C
 * Callers:
 *     ?Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18005F9F0 (-Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x18003B644 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ??$emplace_back@AEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEAPEBG@Z @ 0x1800568CC (--$emplace_back@AEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 *     ??$emplace_back@AEAPEBGAEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEAPEBG0@Z @ 0x180056A68 (--$emplace_back@AEAPEBGAEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180059DC4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??4?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005F360 (--4-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180060104 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@DU-$char.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile(__int64 a1, _QWORD *a2)
{
  int StringFromFile; // eax
  unsigned int v4; // ebx
  wchar_t **v6; // rax
  const char *v7; // r9
  unsigned int v8; // [rsp+20h] [rbp-88h]
  wchar_t **v9; // [rsp+28h] [rbp-80h] BYREF
  wchar_t *v10; // [rsp+30h] [rbp-78h] BYREF
  __int128 v11; // [rsp+38h] [rbp-70h] BYREF
  __int64 v12; // [rsp+48h] [rbp-60h]
  __int64 v13; // [rsp+50h] [rbp-58h]
  __int64 v14[2]; // [rsp+58h] [rbp-50h] BYREF
  __m128i si128; // [rsp+68h] [rbp-40h]
  wchar_t *Str[4]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v13 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v14[0]) = 0;
  StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(a1, 0LL, 0xFFFFFFFFLL, v14, 0);
  v4 = StringFromFile;
  if ( StringFromFile >= 0 )
  {
    try
    {
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)Str, v14, 0xFDE9u);
      Microsoft::Diagnostics::Utils::String::Trim((char *)Str);
      v6 = Str;
      if ( Str[3] >= (wchar_t *)8 )
        v6 = (wchar_t **)Str[0];
      v11 = 0LL;
      v12 = 0LL;
      v9 = v6;
      if ( !v6 )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          644LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
          (const char *)0x80070057LL);
      }
      while ( 1 )
      {
        v10 = wcsstr((const wchar_t *)v6, L"\r\n");
        if ( !v10 )
          break;
        std::vector<std::wstring>::emplace_back<unsigned short const * &,unsigned short const * &>(
          (__int64 *)&v11,
          (_BYTE **)&v9,
          (_BYTE **)&v10);
        v6 = (wchar_t **)(v10 + 2);
        v9 = (wchar_t **)(v10 + 2);
      }
      std::vector<std::wstring>::emplace_back<unsigned short const * &>((__int64 *)&v11, (_WORD **)&v9);
      std::vector<std::wstring>::operator=(a2, &v11);
      std::vector<std::wstring>::_Tidy((__int64)&v11);
      std::wstring::_Tidy_deallocate((__int64)Str);
    }
    catch ( ... )
    {
      v8 = wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x1EF,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
             v7);
      std::string::_Tidy_deallocate((__int64)v14);
      return v8;
    }
    std::string::_Tidy_deallocate((__int64)v14);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1E3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)StringFromFile);
    std::string::_Tidy_deallocate((__int64)v14);
    return v4;
  }
}
