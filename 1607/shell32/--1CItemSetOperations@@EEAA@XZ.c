/*
 * XREFs of ??1CItemSetOperations@@EEAA@XZ @ 0x180333028
 * Callers:
 *     ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1803330E0 (--_ECItemSetOperations@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CItemSetOperations::~CItemSetOperations(CItemSetOperations *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CItemSetOperations::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CItemSetOperations::`vftable'{for `IItemSetOperations'};
  *((_QWORD *)this + 3) = &CItemSetOperations::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 4) = &CItemSetOperations::`vftable'{for `IObjectWithGITCookie'};
  CoTaskMemFree(*((LPVOID *)this + 16));
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IViewSettings>((__int64 *)this + 12);
  SafeRelease<IViewSettings>((__int64 *)this + 13);
  SafeRelease<IViewSettings>((__int64 *)this + 14);
  SafeRelease<IViewSettings>((__int64 *)this + 15);
  SafeRelease<IViewSettings>((__int64 *)this + 9);
  SafeRelease<IViewSettings>((__int64 *)this + 11);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 1);
}
