/*
 * XREFs of ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A5818
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18003EE90 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180048E20 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180048FC0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18007B75C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18007B7FC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=2
signed int __fastcall Microsoft::Diagnostics::Utils::ReadStringFromFile(
        HANDLE hFile,
        unsigned int a2,
        DWORD a3,
        _QWORD *a4)
{
  DWORD v5; // edi
  DWORD FileSize; // eax
  wil *v9; // rcx
  unsigned int v10; // r8d
  signed int result; // eax
  wil::details *v12; // rcx
  LPVOID *v13; // rdx
  wil::details *v14; // rcx
  signed int LastErrorFailHr; // ebx
  LPVOID *v16; // rax
  LPVOID *v17; // r8
  unsigned int cchWideChar; // edi
  __int64 v19; // r9
  WCHAR *v20; // rdx
  LPVOID *v21; // r8
  unsigned int v22; // eax
  const char *v23; // r9
  signed int LastError; // ebx
  __int64 v25; // rdx
  LPWSTR *v26; // rax
  __int64 v27; // [rsp+0h] [rbp-B8h] BYREF
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-88h] BYREF
  LARGE_INTEGER liDistanceToMove; // [rsp+38h] [rbp-80h]
  __int64 v30; // [rsp+40h] [rbp-78h]
  LPVOID lpBuffer[2]; // [rsp+48h] [rbp-70h] BYREF
  int cbMultiByte[2]; // [rsp+58h] [rbp-60h]
  unsigned __int64 v33; // [rsp+60h] [rbp-58h]
  LPWSTR lpWideCharStr[2]; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int64 v35; // [rsp+78h] [rbp-40h]
  unsigned __int64 v36; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v30 = -2LL;
  v5 = a3;
  try
  {
    if ( a3 != -1 )
      goto LABEL_41;
    FileSize = GetFileSize(hFile, 0LL);
    v5 = FileSize;
    if ( FileSize == -1 )
      return -2147024883;
    if ( FileSize )
    {
LABEL_41:
      if ( !a2 || (liDistanceToMove.QuadPart = a2, SetFilePointerEx(hFile, (LARGE_INTEGER)a2, 0LL, 0)) )
      {
        std::string::string((const void **)lpBuffer, v5);
        v13 = lpBuffer;
        if ( v33 >= 0x10 )
          v13 = (LPVOID *)lpBuffer[0];
        if ( ReadFile(hFile, v13, v5, &NumberOfBytesRead, 0LL) )
        {
          if ( (unsigned __int64)NumberOfBytesRead > *(_QWORD *)cbMultiByte )
          {
            std::string::append((const void **)lpBuffer, NumberOfBytesRead - *(_QWORD *)cbMultiByte, 0);
          }
          else
          {
            *(_QWORD *)cbMultiByte = NumberOfBytesRead;
            v16 = lpBuffer;
            if ( v33 >= 0x10 )
              v16 = (LPVOID *)lpBuffer[0];
            *((_BYTE *)v16 + NumberOfBytesRead) = 0;
          }
          v17 = lpBuffer;
          if ( v33 >= 0x10 )
            v17 = (LPVOID *)lpBuffer[0];
          cchWideChar = MultiByteToWideChar(0xFDE9u, 0, (LPCCH)v17, cbMultiByte[0], 0LL, 0);
          std::wstring::wstring((__int64)lpWideCharStr, cchWideChar, 0LL, v19);
          v20 = (WCHAR *)lpWideCharStr;
          if ( v36 >= 8 )
            v20 = lpWideCharStr[0];
          v21 = lpBuffer;
          if ( v33 >= 0x10 )
            v21 = (LPVOID *)lpBuffer[0];
          v22 = MultiByteToWideChar(0xFDE9u, 0, (LPCCH)v21, cbMultiByte[0], v20, cchWideChar);
          if ( v22 )
          {
            v25 = v22;
            if ( v22 > v35 )
            {
              std::wstring::append(lpWideCharStr, v22 - v35, 0);
            }
            else
            {
              v35 = v22;
              v26 = lpWideCharStr;
              if ( v36 >= 8 )
                v26 = (LPWSTR *)lpWideCharStr[0];
              *((_WORD *)v26 + v25) = 0;
            }
            std::wstring::operator=(a4, lpWideCharStr);
            std::wstring::_Tidy(lpWideCharStr, 1, 0LL);
            std::string::_Tidy(lpBuffer, 1, 0LL);
            result = 0;
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x6C2,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                          v23);
            std::wstring::_Tidy(lpWideCharStr, 1, 0LL);
            std::string::_Tidy(lpBuffer, 1, 0LL);
            result = LastError;
          }
        }
        else
        {
          LastErrorFailHr = wil::details::GetLastErrorFailHr(v14);
          std::string::_Tidy(lpBuffer, 1, 0LL);
          result = LastErrorFailHr;
        }
      }
      else
      {
        result = wil::details::GetLastErrorFailHr(v12);
      }
    }
    else
    {
      std::wstring::assign(a4, &pwsz);
      result = 0;
    }
  }
  catch ( ... )
  {
    return wil::ResultFromCaughtException(v9, &v27, v10);
  }
  return result;
}
