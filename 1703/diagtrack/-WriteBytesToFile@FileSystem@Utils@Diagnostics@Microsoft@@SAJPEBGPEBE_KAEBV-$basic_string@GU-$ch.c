/*
 * XREFs of ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E5DDC
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Execute@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800801E0 (-Execute@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@s.c)
 *     ?Execute@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180080E90 (-Execute@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Execute@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180081B30 (-Execute@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?Execute@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180087D00 (-Execute@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x18010EE70 (-WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState.c)
 * Callees:
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180011ABC (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180073408 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     wil::details::ScopeExitFn__lambda_381b41d89a5d6aff2df496b936f74d0e___::_ScopeExitFn__lambda_381b41d89a5d6aff2df496b936f74d0e___ @ 0x18007B6C0 (wil--details--ScopeExitFn__lambda_381b41d89a5d6aff2df496b936f74d0e___--_ScopeExitFn__lambda_381b.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(
        const WCHAR *a1,
        const void *a2,
        DWORD a3,
        const WCHAR *a4)
{
  __int64 v5; // rbx
  const WCHAR *v8; // r10
  __int64 v9; // r9
  int v10; // edi
  HANDLE v11; // rax
  HANDLE FileW; // rax
  signed int v13; // eax
  __int64 v14; // rdx
  signed int LastError; // eax
  DWORD NumberOfBytesWritten; // [rsp+48h] [rbp-9h] BYREF
  __int128 SecurityDescriptor; // [rsp+50h] [rbp-1h] BYREF
  HANDLE hFile; // [rsp+60h] [rbp+Fh] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+68h] [rbp+17h] BYREF
  _BYTE v21[24]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  LPCWSTR lpFileName; // [rsp+B8h] [rbp+67h] BYREF
  int v24; // [rsp+D0h] [rbp+7Fh] BYREF

  lpFileName = a1;
  v24 = 0;
  NumberOfBytesWritten = 0;
  *(_QWORD *)&SecurityDescriptor = &v24;
  v5 = -1LL;
  *((_QWORD *)&SecurityDescriptor + 1) = &lpFileName;
  hFile = (HANDLE)-1LL;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)v21, &SecurityDescriptor);
  if ( !*(_QWORD *)(v9 + 16) )
  {
    FileW = CreateFileW(v8, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
    goto LABEL_10;
  }
  *(_QWORD *)&SecurityDescriptor = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    (void **)&SecurityDescriptor,
    0LL);
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const WCHAR **)a4;
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(a4, 1u, (PSECURITY_DESCRIPTOR *)&SecurityDescriptor, 0LL) )
  {
    SecurityAttributes.bInheritHandle = 0;
    SecurityAttributes.lpSecurityDescriptor = (LPVOID)SecurityDescriptor;
    SecurityAttributes.nLength = 24;
    v11 = CreateFileW(lpFileName, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      v11);
    if ( (_QWORD)SecurityDescriptor )
      LocalFree((HLOCAL)SecurityDescriptor);
LABEL_10:
    v5 = (__int64)hFile;
    if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      if ( WriteFile(hFile, a2, a3, &NumberOfBytesWritten, 0LL) )
      {
        v10 = 0;
        goto LABEL_24;
      }
      LastError = GetLastError();
      v10 = LastError;
      if ( LastError > 0 )
      {
        v10 = (unsigned __int16)LastError | 0x80070000;
        v24 = v10;
      }
      else
      {
        v24 = LastError;
      }
      if ( v10 >= 0 )
        goto LABEL_24;
      v14 = 612LL;
    }
    else
    {
      v13 = GetLastError();
      v10 = v13;
      if ( v13 > 0 )
      {
        v10 = (unsigned __int16)v13 | 0x80070000;
        v24 = v10;
      }
      else
      {
        v24 = v13;
      }
      if ( v10 >= 0 )
        goto LABEL_24;
      v14 = 606LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v10);
    goto LABEL_24;
  }
  v10 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x23A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          (const char *)0x53A);
  if ( (_QWORD)SecurityDescriptor )
    LocalFree((HLOCAL)SecurityDescriptor);
LABEL_24:
  wil::details::ScopeExitFn__lambda_381b41d89a5d6aff2df496b936f74d0e___::_ScopeExitFn__lambda_381b41d89a5d6aff2df496b936f74d0e___((__int64)v21);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v5);
  return (unsigned int)v10;
}
