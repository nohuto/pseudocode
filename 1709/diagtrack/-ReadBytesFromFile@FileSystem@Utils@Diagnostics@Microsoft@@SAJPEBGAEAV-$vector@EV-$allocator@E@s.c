/*
 * XREFs of ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800C7294
 * Callers:
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800C7454 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x180178D48 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18002BFC0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F9C0 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___ @ 0x1800AD200 (std--vector_unsigned_char_std--allocator_unsigned_char___--_Resize__lambda_2b51424039c320f102fd7.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(const WCHAR *a1, _QWORD *a2)
{
  wil::details *v3; // rcx
  char *FileW; // rbx
  unsigned int v5; // edi
  wil *v6; // rcx
  __int64 result; // rax
  DWORD FileSize; // eax
  DWORD v9; // edi
  wil::details *v10; // rcx
  unsigned int LastErrorFailHr; // edi
  LPVOID lpBuffer[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD NumberOfBytesRead; // [rsp+78h] [rbp+10h] BYREF
  char *v16; // [rsp+80h] [rbp+18h]

  try
  {
    a2[1] = *a2;
    FileW = (char *)CreateFileW(a1, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    v16 = FileW;
    if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      FileSize = GetFileSize(FileW, 0LL);
      v9 = FileSize;
      if ( ((FileSize + 1) & 0xFFFFFFFE) != 0 )
      {
        *(_OWORD *)lpBuffer = 0LL;
        v13 = 0LL;
        std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___(
          (__int64)lpBuffer,
          FileSize);
        NumberOfBytesRead = 0;
        if ( ReadFile(FileW, lpBuffer[0], v9, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead == v9 )
          {
            std::vector<unsigned char>::operator=(a2, lpBuffer);
            std::vector<enum StorageBufferType>::_Tidy((__int64)lpBuffer);
            CloseHandle(FileW);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x28A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)0x8007000DLL);
            std::vector<enum StorageBufferType>::_Tidy((__int64)lpBuffer);
            CloseHandle(FileW);
            result = 2147942413LL;
          }
        }
        else
        {
          LastErrorFailHr = wil::details::GetLastErrorFailHr(v10);
          std::vector<enum StorageBufferType>::_Tidy((__int64)lpBuffer);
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
      v6 = (wil *)(FileW - 1);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v6);
  }
  return result;
}
