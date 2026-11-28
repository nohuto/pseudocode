/*
 * XREFs of ?LoadWer@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A97B0
 * Callers:
 *     ?AddFileToReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800A8EA4 (-AddFileToReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXPEAXAEBV-$basic_string@GU-$char_trai.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A9C24 (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18003FF38 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

void __fastcall Microsoft::Diagnostics::COptionalApiHelper::LoadWer(Microsoft::Diagnostics::COptionalApiHelper *this)
{
  bool v2; // zf
  HMODULE *v3; // rdi
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  HMODULE v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v7 = 0LL;
  v2 = *((_BYTE *)this + 200) == 0;
  v8 = 0;
  if ( v2 )
  {
    v3 = (HMODULE *)((char *)this + 192);
    Library = LoadLibraryExW(L"wer.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      v3,
      Library);
    if ( *v3 )
    {
      ProcAddress = GetProcAddress(*v3, "WerpAddFile");
      v6 = *v3;
      *((_QWORD *)this + 26) = ProcAddress;
      *((_QWORD *)this + 27) = GetProcAddress(v6, "WerpSetAuxiliaryArchivePath");
    }
    *((_BYTE *)this + 200) = 1;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
}
