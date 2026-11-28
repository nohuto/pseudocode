/*
 * XREFs of ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002DDF4
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18000F150 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180010B78 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18002DFC4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x18002DFF4 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002EA64 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18002F8B0 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085310 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::ReadStringFromFile(HANDLE hFile, unsigned int a2, DWORD a3, void *a4)
{
  DWORD v5; // ebx
  wil::details *v8; // rcx
  LPVOID *v9; // rdx
  wil::details *v10; // rcx
  LPVOID *v11; // r8
  unsigned int cchWideChar; // ebx
  WCHAR *lpWideCharStr; // rdx
  LPVOID *v14; // r8
  unsigned int v15; // eax
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  wil *v19; // rcx
  __int64 result; // rax
  DWORD FileSize; // eax
  unsigned int LastErrorFailHr; // ebx
  __int64 v23; // rdx
  unsigned int LastErrorPreRelease; // ebx
  __int64 v25; // rdx
  __int64 v26; // rdx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-88h] BYREF
  LARGE_INTEGER liDistanceToMove; // [rsp+38h] [rbp-80h]
  __int64 v29; // [rsp+40h] [rbp-78h]
  LPVOID lpBuffer[2]; // [rsp+48h] [rbp-70h] BYREF
  int cbMultiByte; // [rsp+58h] [rbp-60h]
  unsigned __int64 v32; // [rsp+60h] [rbp-58h]
  LPWSTR Src[4]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v29 = -2LL;
  v5 = a3;
  try
  {
    if ( a3 == -1 )
    {
      FileSize = GetFileSize(hFile, 0LL);
      v5 = FileSize;
      if ( FileSize == -1 )
        return 2147942413LL;
      if ( !FileSize )
      {
        std::wstring::assign(a4, word_180111618);
        return 0LL;
      }
    }
    if ( a2 && (liDistanceToMove.QuadPart = a2, !SetFilePointerEx(hFile, (LARGE_INTEGER)a2, 0LL, 0)) )
    {
      result = wil::details::GetLastErrorFailHr(v8);
    }
    else
    {
      std::string::string(lpBuffer, v5, 0LL);
      v9 = lpBuffer;
      if ( v32 >= 0x10 )
        v9 = (LPVOID *)lpBuffer[0];
      if ( ReadFile(hFile, v9, v5, &NumberOfBytesRead, 0LL) )
      {
        std::string::resize(lpBuffer, NumberOfBytesRead, 0LL);
        v11 = lpBuffer;
        if ( v32 >= 0x10 )
          v11 = (LPVOID *)lpBuffer[0];
        cchWideChar = MultiByteToWideChar(0xFDE9u, 0, (LPCCH)v11, cbMultiByte, 0LL, 0);
        std::wstring::wstring(Src, cchWideChar, 0LL);
        lpWideCharStr = (WCHAR *)Src;
        if ( Src[3] >= (LPWSTR)8 )
          lpWideCharStr = Src[0];
        v14 = lpBuffer;
        if ( v32 >= 0x10 )
          v14 = (LPVOID *)lpBuffer[0];
        v15 = MultiByteToWideChar(0xFDE9u, 0, (LPCCH)v14, cbMultiByte, lpWideCharStr, cchWideChar);
        if ( v15 )
        {
          std::wstring::resize(Src, v15, 0LL);
          std::wstring::operator=(a4, Src);
          LOBYTE(v17) = 1;
          std::wstring::_Tidy(Src, v17, 0LL);
          LOBYTE(v18) = 1;
          std::string::_Tidy(lpBuffer, v18, 0LL);
          result = 0LL;
        }
        else
        {
          LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                  retaddr,
                                  (void *)0x51E,
                                  (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                                  v16);
          LOBYTE(v25) = 1;
          std::wstring::_Tidy(Src, v25, 0LL);
          LOBYTE(v26) = 1;
          std::string::_Tidy(lpBuffer, v26, 0LL);
          result = LastErrorPreRelease;
        }
      }
      else
      {
        LastErrorFailHr = wil::details::GetLastErrorFailHr(v10);
        LOBYTE(v23) = 1;
        std::string::_Tidy(lpBuffer, v23, 0LL);
        result = LastErrorFailHr;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v19);
  }
  return result;
}
