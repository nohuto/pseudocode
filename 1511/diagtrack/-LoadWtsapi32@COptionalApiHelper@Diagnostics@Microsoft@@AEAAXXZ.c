/*
 * XREFs of ?LoadWtsapi32@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C8A8C
 * Callers:
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C7FB0 (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1800C8FA8 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

void __fastcall Microsoft::Diagnostics::COptionalApiHelper::LoadWtsapi32(
        Microsoft::Diagnostics::COptionalApiHelper *this)
{
  bool v2; // zf
  HMODULE *v3; // rdi
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  HMODULE v6; // rcx
  FARPROC v7; // rax
  HMODULE v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]

  v9 = 0LL;
  v2 = *((_BYTE *)this + 120) == 0;
  v10 = 0;
  if ( v2 )
  {
    v3 = (HMODULE *)((char *)this + 112);
    Library = LoadLibraryExW(L"Wtsapi32.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      v3,
      Library);
    if ( *v3 )
    {
      ProcAddress = GetProcAddress(*v3, "WTSEnumerateSessionsW");
      v6 = *v3;
      *((_QWORD *)this + 16) = ProcAddress;
      v7 = GetProcAddress(v6, "WTSQueryUserToken");
      v8 = *v3;
      *((_QWORD *)this + 17) = v7;
      *((_QWORD *)this + 18) = GetProcAddress(v8, "WTSFreeMemory");
    }
    *((_BYTE *)this + 120) = 1;
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v9);
}
