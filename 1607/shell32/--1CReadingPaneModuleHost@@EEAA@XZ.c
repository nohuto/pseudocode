/*
 * XREFs of ??1CReadingPaneModuleHost@@EEAA@XZ @ 0x180051414
 * Callers:
 *     ??_GCReadingPaneModuleHost@@EEAAPEAXI@Z @ 0x1800513E0 (--_GCReadingPaneModuleHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18011D6E0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CReadingPaneModuleHost::~CReadingPaneModuleHost(CReadingPaneModuleHost *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CReadingPaneModuleHost::`vftable';
  v2 = *((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IViewSettings>((__int64 *)this + 40);
  SafeRelease<IShellItemArray>((__int64 *)this + 43);
  v3 = *((_QWORD *)this + 44);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((char *)this + 352);
  DirectUI::HWNDHost::~HWNDHost(this);
}
