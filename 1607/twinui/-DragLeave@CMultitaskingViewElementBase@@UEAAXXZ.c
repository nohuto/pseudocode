/*
 * XREFs of ?DragLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x18042D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ @ 0x18001391C (--1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800139A8 (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::DragLeave(CMultitaskingViewElementBase *this)
{
  __int64 v2; // rcx
  __int128 v3; // [rsp+20h] [rbp-58h] BYREF
  int v4; // [rsp+30h] [rbp-48h]
  int v5; // [rsp+34h] [rbp-44h]
  int v6; // [rsp+38h] [rbp-40h]
  __int128 v7; // [rsp+40h] [rbp-38h]
  __int128 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+60h] [rbp-18h]

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 464LL))(v2);
  memset_0(&v3, 0, 0x48uLL);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v9 = 0;
  v3 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  CMultitaskingViewElementBase::PointerTracking::operator=((__int64)this + 88, (__int64)&v3);
  CMultitaskingViewElementBase::PointerTracking::~PointerTracking((CMultitaskingViewElementBase::PointerTracking *)&v3);
  (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 624LL))(this);
}
