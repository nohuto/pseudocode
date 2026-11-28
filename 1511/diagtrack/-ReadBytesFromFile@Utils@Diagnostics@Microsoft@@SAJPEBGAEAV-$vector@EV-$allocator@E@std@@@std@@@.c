/*
 * XREFs of ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800124E8
 * Callers:
 *     ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x18006108C (-ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x1800CC924 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UFileHandleTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180011860 (-Close@-$HandleT@UFileHandleTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x18001B0A0 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001E600 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085310 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::ReadBytesFromFile(const WCHAR *a1, _QWORD *a2)
{
  HANDLE FileW; // rax
  wil::details *v4; // rcx
  DWORD FileSize; // eax
  DWORD v6; // ebx
  wil::details *v7; // rcx
  wil *v8; // rcx
  __int64 result; // rax
  unsigned int LastErrorFailHr; // ebx
  unsigned int v11; // ebx
  int dwCreationDisposition; // [rsp+20h] [rbp-58h]
  void **v13; // [rsp+48h] [rbp-30h] BYREF
  HANDLE hFile; // [rsp+50h] [rbp-28h]
  LPVOID lpBuffer[2]; // [rsp+58h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD NumberOfBytesRead; // [rsp+88h] [rbp+10h] BYREF

  try
  {
    a2[1] = *a2;
    FileW = CreateFileW(a1, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    v13 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    hFile = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
      v13 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::Close((__int64)&v13);
      result = LastErrorFailHr;
    }
    else
    {
      FileSize = GetFileSize(FileW, 0LL);
      v6 = FileSize;
      if ( ((FileSize + 1) & 0xFFFFFFFE) != 0 )
      {
        *(_OWORD *)lpBuffer = 0LL;
        v16 = 0LL;
        std::vector<unsigned char>::resize(lpBuffer, FileSize);
        NumberOfBytesRead = 0;
        if ( ReadFile(hFile, lpBuffer[0], v6, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead == v6 )
          {
            std::vector<unsigned char>::operator=(a2, lpBuffer);
            std::vector<unsigned char>::_Tidy(lpBuffer);
            v13 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::Close((__int64)&v13);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x5A5,
              (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
              (const char *)0x8007000DLL,
              dwCreationDisposition);
            std::vector<unsigned char>::_Tidy(lpBuffer);
            v13 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::Close((__int64)&v13);
            result = 2147942413LL;
          }
        }
        else
        {
          v11 = wil::details::GetLastErrorFailHr(v7);
          std::vector<unsigned char>::_Tidy(lpBuffer);
          v13 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::Close((__int64)&v13);
          result = v11;
        }
      }
      else
      {
        v13 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::Close((__int64)&v13);
        result = 2147942413LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v8);
  }
  return result;
}
