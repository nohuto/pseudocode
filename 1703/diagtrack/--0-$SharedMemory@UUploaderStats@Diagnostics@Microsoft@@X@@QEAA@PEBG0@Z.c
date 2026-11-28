/*
 * XREFs of ??0?$SharedMemory@UUploaderStats@Diagnostics@Microsoft@@X@@QEAA@PEBG0@Z @ 0x1800590AC
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800591BC (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AHPEBX@Z$1-UnmapViewOfFile@@YAH0@ZU-$integral.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180059DFC (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SharedMemory<Microsoft::Diagnostics::UploaderStats,void>::SharedMemory<Microsoft::Diagnostics::UploaderStats,void>(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  __int64 *v4; // rdi
  HANDLE v5; // rax
  const char *v6; // r9
  LPVOID v7; // rax
  const char *v8; // r9
  __int64 v9; // rdx
  _SECURITY_ATTRIBUTES FileMappingAttributes; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HLOCAL hMem; // [rsp+70h] [rbp+18h] BYREF

  hMem = a3;
  *(_QWORD *)a1 = 0LL;
  v4 = (__int64 *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(
    &hMem,
    L"O:BAD:(A;OICI;GA;;;BA)(A;OICI;GA;;;S-1-15-2-4100369157-1034187050-1364371154-1714612948-1847883727-388702109-1961059"
     "416)(A;OICI;GA;;;S-1-15-2-4016783169-893401051-2237370320-274899566-412088533-2398988950-2155762795)(A;OICI;GA;;;S-"
     "1-15-2-3926089429-3779096810-139998268-2665160821-3597776985-345016210-467500384)(A;OICI;GR;;;WD)");
  FileMappingAttributes.nLength = 24;
  FileMappingAttributes.lpSecurityDescriptor = hMem;
  FileMappingAttributes.bInheritHandle = 0;
  v5 = CreateFileMappingW(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &FileMappingAttributes,
         4u,
         0,
         0x1Cu,
         L"Global\\UTCUploaderStatsSharedMemory");
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    a1,
    v5);
  if ( (unsigned __int64)(*(_QWORD *)a1 - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\SharedMemory.h",
      v6);
    __debugbreak();
  }
  v7 = MapViewOfFile(*(HANDLE *)a1, 2u, 0, 0, 0x1CuLL);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    v4,
    v7);
  v9 = *v4;
  if ( !*v4 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\SharedMemory.h",
      v8);
    __debugbreak();
  }
  *(_QWORD *)v9 = 0LL;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_DWORD *)(v9 + 24) = 0;
  if ( hMem )
    LocalFree(hMem);
  return a1;
}
