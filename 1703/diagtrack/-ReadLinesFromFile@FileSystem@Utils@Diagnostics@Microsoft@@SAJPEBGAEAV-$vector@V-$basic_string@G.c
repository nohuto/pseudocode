/*
 * XREFs of ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18006F0C8
 * Callers:
 *     ?Load@CSchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18006EEB4 (-Load@CSchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013670 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x1800146A8 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180014764 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180032038 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005CD04 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@DU-$char.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile(const WCHAR *a1, __int64 a2)
{
  int StringFromFile; // eax
  unsigned int v4; // ebx
  const wchar_t *v5; // rdx
  _QWORD *v6; // rbx
  const char *v7; // r9
  unsigned int v9; // [rsp+20h] [rbp-78h]
  void *v10[3]; // [rsp+30h] [rbp-68h] BYREF
  CHAR MultiByteStr[16]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v12; // [rsp+58h] [rbp-40h]
  __int64 v13; // [rsp+60h] [rbp-38h]
  _QWORD Src[4]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v12 = 0LL;
  v13 = 15LL;
  MultiByteStr[0] = 0;
  StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(a1);
  v4 = StringFromFile;
  if ( StringFromFile < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1FC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)StringFromFile);
    std::string::_Tidy_deallocate_only((__int64)MultiByteStr);
    return v4;
  }
  try
  {
    Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(Src, MultiByteStr, 0xFDE9u);
    Microsoft::Diagnostics::Utils::String::Trim((char *)Src);
    v5 = (const wchar_t *)Src;
    if ( Src[3] >= 8uLL )
      v5 = (const wchar_t *)Src[0];
    v6 = Microsoft::Diagnostics::Utils::String::Split(v10, v5, L"\r\n");
    if ( (_QWORD *)a2 != v6 )
    {
      std::vector<std::wstring>::_Tidy((void **)a2);
      *(_QWORD *)a2 = *v6;
      *(_QWORD *)(a2 + 8) = v6[1];
      *(_QWORD *)(a2 + 16) = v6[2];
      *v6 = 0LL;
      v6[1] = 0LL;
      v6[2] = 0LL;
    }
    std::vector<std::wstring>::_Tidy(v10);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  }
  catch ( ... )
  {
    v9 = wil::details::in1diag3::Return_CaughtException(
           retaddr,
           (void *)0x208,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
           v7);
    std::string::_Tidy_deallocate_only((__int64)MultiByteStr);
    return v9;
  }
  std::string::_Tidy_deallocate_only((__int64)MultiByteStr);
  return 0LL;
}
