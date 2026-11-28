/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x180283DD8
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180168270 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     _SystemSettings::DataModel::LaunchImmersive_::_1_::dtor$3 @ 0x180168423 (_SystemSettings--DataModel--LaunchImmersive_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1802857E4 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(LPVOID *this)
{
  LPVOID v2; // rcx
  LPVOID v3; // rcx

  CoTaskMemFree(this[24]);
  CoTaskMemFree(this[25]);
  v2 = this[21];
  this[21] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IQueryContinue>(this + 22);
  v3 = this[23];
  this[23] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
}
