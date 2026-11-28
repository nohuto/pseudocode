/*
 * XREFs of ?IsNetApi32GetAadPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180107564
 * Callers:
 *     ?GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x180107138 (-GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1800C8FA8 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

bool __fastcall Microsoft::Diagnostics::COptionalApiHelper::IsNetApi32GetAadPresent(
        Microsoft::Diagnostics::COptionalApiHelper *this)
{
  HMODULE *v2; // rsi
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  HMODULE v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v7 = 0LL;
  v8 = 0;
  if ( !*((_BYTE *)this + 48) )
  {
    v2 = (HMODULE *)((char *)this + 40);
    Library = LoadLibraryExW(L"Netapi32.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      v2,
      Library);
    if ( *v2 )
    {
      ProcAddress = GetProcAddress(*v2, "NetGetAadJoinInformation");
      v5 = *v2;
      *((_QWORD *)this + 7) = ProcAddress;
      *((_QWORD *)this + 8) = GetProcAddress(v5, "NetFreeAadJoinInformation");
    }
    *((_BYTE *)this + 48) = 1;
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v7);
  return *((_QWORD *)this + 7) != 0LL;
}
