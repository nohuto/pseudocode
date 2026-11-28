/*
 * XREFs of ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BC724
 * Callers:
 *     ?WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x1800BC954 (-WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState.c)
 *     ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180120EF0 (-Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1801257D0 (-Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180127650 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Execute@CGetFileInfoAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013DF50 (-Execute@CGetFileInfoAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18004468C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180048F74 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     _lambda_e4d2edaedf06aed6621a066a50aab470_::operator() @ 0x1800B8F1C (_lambda_e4d2edaedf06aed6621a066a50aab470_--operator().c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::WriteBytesToFile(
        const WCHAR *a1,
        const void *a2,
        DWORD a3,
        const WCHAR *a4)
{
  __int64 v5; // rbx
  __int64 v8; // r9
  const WCHAR *v9; // r10
  PSECURITY_DESCRIPTOR *v10; // rax
  int v11; // edi
  HANDLE v12; // rax
  HANDLE FileW; // rax
  signed int LastError; // eax
  __int64 v15; // rdx
  signed int v16; // eax
  DWORD NumberOfBytesWritten; // [rsp+48h] [rbp-9h] BYREF
  __int128 hMem; // [rsp+50h] [rbp-1h] BYREF
  HANDLE hFile; // [rsp+60h] [rbp+Fh] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+68h] [rbp+17h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp+2Fh] BYREF
  char v23; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  LPCWSTR lpFileName; // [rsp+B8h] [rbp+67h] BYREF
  int v26; // [rsp+D0h] [rbp+7Fh] BYREF

  lpFileName = a1;
  v26 = 0;
  NumberOfBytesWritten = 0;
  *(_QWORD *)&hMem = &v26;
  v5 = -1LL;
  *((_QWORD *)&hMem + 1) = &lpFileName;
  hFile = (HANDLE)-1LL;
  wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)v22, &hMem);
  if ( *(_QWORD *)(v8 + 16) )
  {
    *(_QWORD *)&hMem = 0LL;
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
      a4 = *(const WCHAR **)v8;
    v10 = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&((__int64)&hMem);
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(a4, 1u, v10, 0LL) )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x715,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)0x53A);
      if ( (_QWORD)hMem )
        LocalFree((HLOCAL)hMem);
      goto LABEL_24;
    }
    SecurityAttributes.bInheritHandle = 0;
    SecurityAttributes.lpSecurityDescriptor = (LPVOID)hMem;
    SecurityAttributes.nLength = 24;
    v12 = CreateFileW(lpFileName, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      v12);
    if ( (_QWORD)hMem )
      LocalFree((HLOCAL)hMem);
  }
  else
  {
    FileW = CreateFileW(v9, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
  }
  v5 = (__int64)hFile;
  if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( LastError > 0 )
    {
      v11 = (unsigned __int16)LastError | 0x80070000;
      v26 = v11;
    }
    else
    {
      v26 = LastError;
    }
    if ( v11 >= 0 )
      goto LABEL_24;
    v15 = 1849LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v11);
    goto LABEL_24;
  }
  if ( WriteFile(hFile, a2, a3, &NumberOfBytesWritten, 0LL) )
  {
    v11 = 0;
    goto LABEL_24;
  }
  v16 = GetLastError();
  v11 = v16;
  if ( v16 > 0 )
  {
    v11 = (unsigned __int16)v16 | 0x80070000;
    v26 = v11;
  }
  else
  {
    v26 = v16;
  }
  if ( v11 < 0 )
  {
    v15 = 1855LL;
    goto LABEL_22;
  }
LABEL_24:
  if ( v23 )
  {
    v23 = 0;
    lambda_e4d2edaedf06aed6621a066a50aab470_::operator()((__int64)v22);
  }
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v5);
  return (unsigned int)v11;
}
