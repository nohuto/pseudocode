/*
 * XREFs of ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800BAEB0
 * Callers:
 *     ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x1800BB078 (-ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x18010E3A4 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180039C7C (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180039DE4 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x180039EF4 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180048FC0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::ReadBytesFromFile(const WCHAR *a1, _QWORD *a2)
{
  wil::details *v3; // rcx
  char *FileW; // rbx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  wil *v7; // rcx
  __int64 result; // rax
  DWORD FileSize; // eax
  DWORD v10; // edi
  wil::details *v11; // rcx
  unsigned int LastErrorFailHr; // edi
  __int64 v13; // [rsp+0h] [rbp-68h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]
  LPVOID lpBuffer[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD NumberOfBytesRead; // [rsp+78h] [rbp+10h] BYREF
  char *v19; // [rsp+80h] [rbp+18h]

  v14 = -2LL;
  try
  {
    a2[1] = *a2;
    FileW = (char *)CreateFileW(a1, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    v19 = FileW;
    if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      FileSize = GetFileSize(FileW, 0LL);
      v10 = FileSize;
      if ( ((FileSize + 1) & 0xFFFFFFFE) != 0 )
      {
        *(_OWORD *)lpBuffer = 0LL;
        v16 = 0LL;
        std::vector<unsigned char>::resize((__int64 *)lpBuffer, FileSize);
        NumberOfBytesRead = 0;
        if ( ReadFile(FileW, lpBuffer[0], v10, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead == v10 )
          {
            std::vector<unsigned char>::operator=(a2, lpBuffer);
            std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
            CloseHandle(FileW);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x761,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)0x8007000DLL);
            std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
            CloseHandle(FileW);
            result = 2147942413LL;
          }
        }
        else
        {
          LastErrorFailHr = wil::details::GetLastErrorFailHr(v11);
          std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
          CloseHandle(FileW);
          result = LastErrorFailHr;
        }
      }
      else
      {
        CloseHandle(FileW);
        result = 2147942413LL;
      }
    }
    else
    {
      v5 = wil::details::GetLastErrorFailHr(v3);
      v7 = (wil *)(FileW - 1);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v7, &v13, v6);
  }
  return result;
}
