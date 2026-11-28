/*
 * XREFs of ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x18001CAAC
 * Callers:
 *     ??_ECMetadataExtractorWorkItem@@MEAAPEAXI@Z @ 0x18001C1E0 (--_ECMetadataExtractorWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18011D084 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMetadataExtractorWorkItem::~CMetadataExtractorWorkItem(CMetadataExtractorWorkItem *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CMetadataExtractorWorkItem::`vftable';
  SafeRelease<IShellItemArray>((char *)this + 80);
  SafeRelease<IViewSettings>((char *)this + 96);
  SafeRelease<IShellItemArray>((char *)this + 168);
  CoTaskMemFree(*((LPVOID *)this + 16));
  CoTaskMemFree(*((LPVOID *)this + 17));
  CoTaskMemFree(*((LPVOID *)this + 19));
  if ( !*((_DWORD *)this + 28) )
  {
    v2 = *((_QWORD *)this + 13);
    if ( v2 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v2 + 24LL))(
        v2,
        L"MetadataExtractorWorkItem",
        0LL,
        1LL);
  }
  SafeRelease<IShellItemArray>((char *)this + 104);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 72);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 64);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
