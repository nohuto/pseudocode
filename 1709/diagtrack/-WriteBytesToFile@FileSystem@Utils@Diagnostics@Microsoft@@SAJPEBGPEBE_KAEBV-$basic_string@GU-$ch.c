/*
 * XREFs of ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006A8CC
 * Callers:
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18000C190 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180010830 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@st.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800114E0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800165E0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800CD3A0 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180043118 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     _lambda_13d5c8f3242aa4cbdd3c3524b2d76a22_::operator() @ 0x180063D0C (_lambda_13d5c8f3242aa4cbdd3c3524b2d76a22_--operator().c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006DD14 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(
        const WCHAR *a1,
        const void *a2,
        DWORD a3,
        const WCHAR *a4)
{
  __int64 v4; // rbx
  bool v5; // zf
  const WCHAR *v6; // rdi
  int v9; // edi
  HANDLE v10; // rax
  HANDLE FileW; // rax
  signed int v12; // eax
  __int64 v13; // rdx
  signed int LastError; // eax
  DWORD NumberOfBytesWritten; // [rsp+48h] [rbp-9h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+50h] [rbp-1h] BYREF
  HANDLE hFile; // [rsp+60h] [rbp+Fh] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+68h] [rbp+17h] BYREF
  __int128 v20; // [rsp+80h] [rbp+2Fh] BYREF
  char v21; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  LPCWSTR lpFileName; // [rsp+B8h] [rbp+67h] BYREF
  int v24; // [rsp+D0h] [rbp+7Fh] BYREF

  lpFileName = a1;
  v24 = 0;
  NumberOfBytesWritten = 0;
  v4 = -1LL;
  v5 = *((_QWORD *)a4 + 2) == 0LL;
  v6 = a4;
  SecurityDescriptor[0] = &v24;
  hFile = (HANDLE)-1LL;
  SecurityDescriptor[1] = &lpFileName;
  v20 = *(_OWORD *)SecurityDescriptor;
  if ( v5 )
  {
    FileW = CreateFileW(a1, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
    goto LABEL_10;
  }
  SecurityDescriptor[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    SecurityDescriptor,
    0LL);
  if ( *((_QWORD *)v6 + 3) >= 8uLL )
    v6 = *(const WCHAR **)v6;
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v6, 1u, SecurityDescriptor, 0LL) )
  {
    SecurityAttributes.bInheritHandle = 0;
    SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor[0];
    SecurityAttributes.nLength = 24;
    v10 = CreateFileW(lpFileName, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      v10);
    if ( SecurityDescriptor[0] )
      LocalFree(SecurityDescriptor[0]);
LABEL_10:
    v4 = (__int64)hFile;
    if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      if ( WriteFile(hFile, a2, a3, &NumberOfBytesWritten, 0LL) )
      {
        v9 = 0;
        goto LABEL_24;
      }
      LastError = GetLastError();
      v9 = LastError;
      if ( LastError > 0 )
      {
        v9 = (unsigned __int16)LastError | 0x80070000;
        v24 = v9;
      }
      else
      {
        v24 = LastError;
      }
      if ( v9 >= 0 )
        goto LABEL_24;
      v13 = 616LL;
    }
    else
    {
      v12 = GetLastError();
      v9 = v12;
      if ( v12 > 0 )
      {
        v9 = (unsigned __int16)v12 | 0x80070000;
        v24 = v9;
      }
      else
      {
        v24 = v12;
      }
      if ( v9 >= 0 )
        goto LABEL_24;
      v13 = 610LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v9);
    goto LABEL_24;
  }
  v9 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x23E,
         (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
         (const char *)0x53A);
  if ( SecurityDescriptor[0] )
    LocalFree(SecurityDescriptor[0]);
LABEL_24:
  v21 = 0;
  lambda_13d5c8f3242aa4cbdd3c3524b2d76a22_::operator()((int **)&v20);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v4);
  return (unsigned int)v9;
}
