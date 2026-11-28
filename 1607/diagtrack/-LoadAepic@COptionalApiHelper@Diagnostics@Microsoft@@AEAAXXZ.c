/*
 * XREFs of ?LoadAepic@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F464
 * Callers:
 *     ?IsPicFreeFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18003F56C (-IsPicFreeFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800E1210 (-IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18003FF38 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

void __fastcall Microsoft::Diagnostics::COptionalApiHelper::LoadAepic(Microsoft::Diagnostics::COptionalApiHelper *this)
{
  bool v2; // zf
  HMODULE *v3; // rdi
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  HMODULE v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v7 = 0LL;
  v2 = *((_BYTE *)this + 88) == 0;
  v8 = 0;
  if ( v2 )
  {
    v3 = (HMODULE *)((char *)this + 80);
    Library = LoadLibraryExW(L"aepic.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      v3,
      Library);
    if ( *v3 )
    {
      ProcAddress = GetProcAddress(*v3, "PicRetrieveFileInfo");
      v6 = *v3;
      *((_QWORD *)this + 12) = ProcAddress;
      *((_QWORD *)this + 13) = GetProcAddress(v6, "PicFreeFileInfo");
    }
    *((_BYTE *)this + 88) = 1;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
}
