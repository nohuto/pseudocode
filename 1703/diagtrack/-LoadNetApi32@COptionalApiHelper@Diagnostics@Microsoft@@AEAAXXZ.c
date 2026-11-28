/*
 * XREFs of ?LoadNetApi32@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006DF08
 * Callers:
 *     ?GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x18006DCF4 (-GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18006DFF4 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::COptionalApiHelper::LoadNetApi32(
        Microsoft::Diagnostics::COptionalApiHelper *this)
{
  HMODULE *v2; // rdi
  HMODULE Library; // rax

  if ( !*((_BYTE *)this + 200) )
  {
    v2 = (HMODULE *)((char *)this + 192);
    Library = LoadLibraryExW(L"Netapi32.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      v2,
      Library);
    if ( *v2 )
    {
      *((_QWORD *)this + 26) = GetProcAddress(*v2, "NetGetAadJoinInformation");
      *((_QWORD *)this + 27) = GetProcAddress(*v2, "NetFreeAadJoinInformation");
    }
    *((_BYTE *)this + 200) = 1;
  }
}
