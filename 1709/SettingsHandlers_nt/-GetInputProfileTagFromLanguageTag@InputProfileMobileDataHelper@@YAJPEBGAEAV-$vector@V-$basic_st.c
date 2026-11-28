/*
 * XREFs of ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180038BD4
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180039070 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_e7ae17105b3e93c8783182e393037e67___ @ 0x1800389DC (std--_Lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const_____ptr64_InputProf.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A100 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180129E7C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180129E7C.c)
 *     ?clear@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x180202138 (-clear@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(void **Src, __int64 a2)
{
  LPCWCH *v4; // rax
  const WCHAR **v5; // rdi
  char v6; // bl
  char v7; // r14
  const WCHAR *v8; // r8
  const char *v9; // r9
  __int64 result; // rax
  LPCWCH *v11; // rbx
  const WCHAR *v12; // r8
  LPCWCH lpString2[2]; // [rsp+40h] [rbp-78h] BYREF
  int cchCount1; // [rsp+50h] [rbp-68h]
  unsigned __int64 v15; // [rsp+58h] [rbp-60h]
  void *v16[4]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    std::vector<std::wstring>::clear(a2);
    std::wstring::wstring((void **)lpString2, Src);
    std::wstring::append(lpString2, L"-t-");
    v16[1] = 0LL;
    v16[2] = 0LL;
    v4 = lpString2;
    if ( v15 >= 8 )
      v4 = (LPCWCH *)lpString2[0];
    v16[0] = v4;
    v5 = std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_e7ae17105b3e93c8783182e393037e67___(
           (const WCHAR **)&off_1802528E0,
           (__int64)&unk_180253828,
           (const WCHAR **)v16);
    if ( v5 == (const WCHAR **)&unk_180253828 )
      goto LABEL_14;
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      v8 = (const WCHAR *)lpString2;
      if ( v15 >= 8 )
        v8 = lpString2[0];
      if ( CompareStringOrdinal(*v5, cchCount1, v8, cchCount1, 1) != 2 )
        break;
      v6 = 1;
      if ( v5 == (const WCHAR **)&off_1802528E0 )
      {
        v7 = 1;
        break;
      }
      v5 -= 3;
    }
    if ( !v6 )
      goto LABEL_14;
    v11 = v5 + 3;
    if ( v7 )
      v11 = v5;
    if ( v11 == (LPCWCH *)&unk_180253828 )
    {
LABEL_14:
      std::wstring::~wstring((void **)lpString2);
      result = 2147943568LL;
    }
    else
    {
      while ( 1 )
      {
        v12 = (const WCHAR *)lpString2;
        if ( v15 >= 8 )
          v12 = lpString2[0];
        if ( CompareStringOrdinal(*v11, cchCount1, v12, cchCount1, 1) != 2 )
          break;
        std::wstring::wstring(v16, (void **)*v11);
        std::vector<std::wstring>::push_back(a2, v16);
        std::wstring::~wstring(v16);
        v11 += 3;
      }
      std::wstring::~wstring((void **)lpString2);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x161,
                           (unsigned int)"mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
                           v9);
  }
  return result;
}
