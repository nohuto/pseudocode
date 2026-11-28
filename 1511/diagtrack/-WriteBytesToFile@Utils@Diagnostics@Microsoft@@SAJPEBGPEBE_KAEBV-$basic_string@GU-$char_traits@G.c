/*
 * XREFs of ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013944
 * Callers:
 *     ?WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x180014058 (-WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState.c)
 *     ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800E4140 (-Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800E8980 (-Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EBB20 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Attach@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x180007BF0 (-Attach@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?Close@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180007C20 (-Close@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ??$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@details@0@$$QEAV_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@Z @ 0x180013BFC (--$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_435d3.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Close@?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800B7840 (-Close@-$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?ReleaseAndGetAddressOf@?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAPEAPEAXXZ @ 0x1800B80FC (-ReleaseAndGetAddressOf@-$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAPEAPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800B84A4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::WriteBytesToFile(
        const WCHAR *a1,
        const void *a2,
        DWORD a3,
        const WCHAR *a4)
{
  __int64 v7; // r9
  const WCHAR *v8; // r10
  bool v9; // cf
  PSECURITY_DESCRIPTOR *AddressOf; // rax
  signed int v11; // eax
  signed int v12; // ebx
  HANDLE v13; // rax
  HANDLE FileW; // rax
  signed int LastError; // eax
  __int64 v16; // rdx
  signed int v17; // eax
  __int64 v18; // r10
  unsigned int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-E0h]
  signed int v22; // [rsp+40h] [rbp-C0h] BYREF
  void **v23; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR *p_lpFileName; // [rsp+50h] [rbp-B0h]
  DWORD NumberOfBytesWritten; // [rsp+58h] [rbp-A8h] BYREF
  void **v26; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hFile; // [rsp+68h] [rbp-98h]
  LPCWSTR lpFileName; // [rsp+70h] [rbp-90h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v30[2]; // [rsp+90h] [rbp-70h] BYREF
  char v31; // [rsp+A0h] [rbp-60h]
  _BYTE v32[32]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v33[16]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-20h]
  int v35; // [rsp+E8h] [rbp-18h]
  int v36; // [rsp+ECh] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v22 = 0;
  NumberOfBytesWritten = 0;
  hFile = (HANDLE)-1LL;
  v23 = (void **)&v22;
  lpFileName = a1;
  p_lpFileName = &lpFileName;
  v26 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  wil::ScopeExit<_lambda_435d37953a5b771fbe1a5c9f15bc895d_>(v30, &v23);
  if ( *(_QWORD *)(v7 + 16) )
  {
    p_lpFileName = 0LL;
    v9 = *(_QWORD *)(v7 + 24) < 8uLL;
    v23 = &Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::`vftable';
    if ( !v9 )
      a4 = *(const WCHAR **)v7;
    AddressOf = (PSECURITY_DESCRIPTOR *)Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::ReleaseAndGetAddressOf(&v23);
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(a4, 1u, AddressOf, 0LL) )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x558,
              (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
              (const char *)0x53A,
              dwCreationDisposition);
      v23 = &Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::`vftable';
      v12 = v11;
      Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::Close(&v23);
      goto LABEL_22;
    }
    SecurityAttributes.bInheritHandle = 0;
    SecurityAttributes.lpSecurityDescriptor = p_lpFileName;
    SecurityAttributes.nLength = 24;
    v13 = CreateFileW(lpFileName, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Attach(
      (__int64)&v26,
      (__int64)v13);
    v23 = &Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::Close(&v23);
  }
  else
  {
    FileW = CreateFileW(v8, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Attach(
      (__int64)&v26,
      (__int64)FileW);
  }
  if ( hFile == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError > 0 )
    {
      v12 = (unsigned __int16)LastError | 0x80070000;
      v22 = v12;
    }
    else
    {
      v22 = LastError;
    }
    if ( v12 >= 0 )
      goto LABEL_22;
    v16 = 1404LL;
  }
  else
  {
    if ( WriteFile(hFile, a2, a3, &NumberOfBytesWritten, 0LL) )
    {
      v12 = 0;
      goto LABEL_22;
    }
    v17 = GetLastError();
    v12 = v17;
    if ( v17 > 0 )
    {
      v12 = (unsigned __int16)v17 | 0x80070000;
      v22 = v12;
    }
    else
    {
      v22 = v17;
    }
    if ( v12 >= 0 )
      goto LABEL_22;
    v16 = 1410LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
    (const char *)(unsigned int)v12,
    dwCreationDispositiona);
LABEL_22:
  if ( v31 && *(int *)v30[0] < 0 && hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, *(LPCWSTR *)v30[1]);
    v36 = 0;
    v35 = 4;
    v34 = v18;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129E20, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v32);
  }
  v26 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v26);
  return (unsigned int)v12;
}
