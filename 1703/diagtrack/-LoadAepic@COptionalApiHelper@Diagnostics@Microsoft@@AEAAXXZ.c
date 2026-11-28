/*
 * XREFs of ?LoadAepic@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006DE1C
 * Callers:
 *     ?IsPicFreeFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18006DEBC (-IsPicFreeFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180134EA8 (-IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18006DFF4 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::COptionalApiHelper::LoadAepic(Microsoft::Diagnostics::COptionalApiHelper *this)
{
  HMODULE *v2; // rdi
  HMODULE Library; // rax

  if ( !*((_BYTE *)this + 88) )
  {
    v2 = (HMODULE *)((char *)this + 80);
    Library = LoadLibraryExW(L"aepic.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      v2,
      Library);
    if ( *v2 )
    {
      *((_QWORD *)this + 12) = GetProcAddress(*v2, "PicRetrieveFileInfo");
      *((_QWORD *)this + 13) = GetProcAddress(*v2, "PicFreeFileInfo");
    }
    *((_BYTE *)this + 88) = 1;
  }
}
