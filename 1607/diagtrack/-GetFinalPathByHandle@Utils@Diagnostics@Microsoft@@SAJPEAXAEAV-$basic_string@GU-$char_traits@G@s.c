/*
 * XREFs of ?GetFinalPathByHandle@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180096310
 * Callers:
 *     ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180095160 (-CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$basic_string.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800966B0 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$unique_storage.c)
 *     ?CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1800DAD78 (-CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetFinalPathByHandle(HANDLE hFile, WCHAR *lpszFilePath)
{
  WCHAR *v2; // rbx
  WCHAR *v4; // rax
  WCHAR *v5; // rdx
  DWORD FinalPathNameByHandleW; // eax
  const char *v7; // r9
  __int64 v8; // rsi
  __int64 result; // rax
  WCHAR *v10; // rax
  WCHAR *v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = lpszFilePath;
  try
  {
    if ( *((_QWORD *)lpszFilePath + 2) < 0x104uLL )
    {
      std::wstring::append(lpszFilePath, 260LL - *((_QWORD *)lpszFilePath + 2), 0);
    }
    else
    {
      *((_QWORD *)lpszFilePath + 2) = 260LL;
      if ( *((_QWORD *)lpszFilePath + 3) < 8uLL )
        v4 = lpszFilePath;
      else
        v4 = *(WCHAR **)lpszFilePath;
      v4[260] = 0;
    }
    if ( *((_QWORD *)v2 + 3) < 8uLL )
      v5 = v2;
    else
      v5 = *(WCHAR **)v2;
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, v5, 0x104u, 0);
    v8 = FinalPathNameByHandleW;
    if ( FinalPathNameByHandleW )
    {
      if ( FinalPathNameByHandleW < 0x104 )
        goto LABEL_25;
      if ( (unsigned __int64)FinalPathNameByHandleW > *((_QWORD *)v2 + 2) )
      {
        std::wstring::append(v2, FinalPathNameByHandleW - *((_QWORD *)v2 + 2), 0);
      }
      else
      {
        *((_QWORD *)v2 + 2) = FinalPathNameByHandleW;
        v10 = *((_QWORD *)v2 + 3) < 8uLL ? v2 : *(WCHAR **)v2;
        v10[v8] = 0;
      }
      v11 = *((_QWORD *)v2 + 3) < 8uLL ? v2 : *(WCHAR **)v2;
      LODWORD(v8) = GetFinalPathNameByHandleW(hFile, v11, v8, 0);
      if ( (_DWORD)v8 )
      {
LABEL_25:
        if ( (unsigned __int64)(unsigned int)v8 > *((_QWORD *)v2 + 2) )
        {
          std::wstring::append(v2, (unsigned int)v8 - *((_QWORD *)v2 + 2), 0);
        }
        else
        {
          *((_QWORD *)v2 + 2) = (unsigned int)v8;
          if ( *((_QWORD *)v2 + 3) >= 8uLL )
            v2 = *(WCHAR **)v2;
          v2[(unsigned int)v8] = 0;
        }
        result = 0LL;
      }
      else
      {
        result = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0xA99,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                   v7);
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0xA90,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                 v7);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAA1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v7);
  }
  return result;
}
