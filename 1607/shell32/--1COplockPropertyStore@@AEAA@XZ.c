/*
 * XREFs of ??1COplockPropertyStore@@AEAA@XZ @ 0x1804A4190
 * Callers:
 *     ?Release@COplockPropertyStore@@UEAAKXZ @ 0x1804A4D00 (-Release@COplockPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall COplockPropertyStore::~COplockPropertyStore(COplockPropertyStore *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &COplockPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &COplockPropertyStore::`vftable'{for `INamedPropertyStore'};
  *((_QWORD *)this + 2) = &COplockPropertyStore::`vftable'{for `IPropertyStoreWithDiagnostic'};
  *((_QWORD *)this + 3) = &COplockPropertyStore::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 4) = &COplockPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
  SafeRelease<IShellItemArray>((__int64 *)this + 6);
  SafeRelease<IViewSettings>((__int64 *)this + 7);
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IViewSettings>((__int64 *)this + 9);
  SafeRelease<IViewSettings>((__int64 *)this + 5);
}
