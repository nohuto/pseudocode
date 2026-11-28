/*
 * XREFs of ?Drop@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18042DA70
 * Callers:
 *     <none>
 * Callees:
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180012810 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 *     ??1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ @ 0x18001391C (--1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800139A8 (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::Drop(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // ebx
  _BYTE v11[24]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v12; // [rsp+38h] [rbp-50h] BYREF
  int v13; // [rsp+48h] [rbp-40h]
  int v14; // [rsp+4Ch] [rbp-3Ch]
  int v15; // [rsp+50h] [rbp-38h]
  __int128 v16; // [rsp+58h] [rbp-30h]
  __int128 v17; // [rsp+68h] [rbp-20h]
  int v18; // [rsp+78h] [rbp-10h]

  (*(void (__fastcall **)(_QWORD *))(*a1 + 456LL))(a1);
  v6 = (__int64 *)a1[16];
  if ( !v6
    || (v7 = *v6,
        v8 = CMultitaskingViewElementBase::_MapArgumentsToChild((__int64)a1, (__int64)v11, a3),
        v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v7 + 472))(v6, a2, v8),
        v9 == -1) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*a1 + 632LL))(a1, a2, a3);
  }
  memset_0(&v12, 0, 0x48uLL);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v18 = 0;
  v12 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  CMultitaskingViewElementBase::PointerTracking::operator=((__int64)(a1 + 11), (__int64)&v12);
  CMultitaskingViewElementBase::PointerTracking::~PointerTracking((CMultitaskingViewElementBase::PointerTracking *)&v12);
  return v9;
}
