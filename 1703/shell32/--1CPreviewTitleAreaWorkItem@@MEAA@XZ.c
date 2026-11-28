/*
 * XREFs of ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x1803962D0
 * Callers:
 *     ??_ECPreviewTitleAreaWorkItem@@MEAAPEAXI@Z @ 0x180396390 (--_ECPreviewTitleAreaWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x180026A14 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPreviewTitleAreaWorkItem::~CPreviewTitleAreaWorkItem(CPreviewTitleAreaWorkItem *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CPreviewTitleAreaWorkItem::`vftable';
  SafeRelease<IShellFolder3>((__int64 *)this + 10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  SafeRelease<IShellItemArray>((__int64 *)this + 20);
  CoTaskMemFree(*((LPVOID *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 16));
  CoTaskMemFree(*((LPVOID *)this + 18));
  if ( !*((_BYTE *)this + 112) )
  {
    v2 = *((_QWORD *)this + 13);
    if ( v2 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v2 + 24LL))(
        v2,
        L"PreviewTitleAreaWorkItem",
        0LL,
        1LL);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
