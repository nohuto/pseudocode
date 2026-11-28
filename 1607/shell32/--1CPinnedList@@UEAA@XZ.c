/*
 * XREFs of ??1CPinnedList@@UEAA@XZ @ 0x18004330C
 * Callers:
 *     ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z @ 0x180043004 (--_G-$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z.c)
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z @ 0x180150990 (--_E-$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z.c)
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x18034E4E4 (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z.c)
 *     ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x18034E528 (--_ECStartMenuPin@@UEAAPEAXI@Z.c)
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x1803C8204 (--_G-$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPinnedList::~CPinnedList(LPVOID *this)
{
  LPVOID v2; // rcx

  CoTaskMemFree(this[10]);
  v2 = this[8];
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  this[4] = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 5);
}
