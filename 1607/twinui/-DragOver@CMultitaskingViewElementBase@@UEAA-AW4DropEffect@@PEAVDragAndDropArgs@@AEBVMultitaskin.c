/*
 * XREFs of ?DragOver@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18042D890
 * Callers:
 *     <none>
 * Callees:
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180012810 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x180012AE8 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 *     ??1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ @ 0x18001391C (--1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z @ 0x180013944 (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1801402A0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801415A8 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180141628 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::DragOver(__int64 *a1, __int64 a2, struct tagPOINT *a3)
{
  __int64 v4; // rax
  __int128 v7; // xmm0
  __int64 (__fastcall *v8)(__int64 *, struct tagPOINT *); // rax
  char v9; // al
  int v10; // ecx
  __int64 *v11; // rax
  struct IMultitaskingViewElement *v12; // r8
  ElementHelpers *v13; // rcx
  struct IMultitaskingViewElement *v14; // rsi
  unsigned int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rax
  char v20[32]; // [rsp+28h] [rbp-49h] BYREF
  __int128 v21; // [rsp+48h] [rbp-29h] BYREF
  __int64 v22; // [rsp+58h] [rbp-19h]
  int v23; // [rsp+60h] [rbp-11h]
  struct IMultitaskingViewElement *v24[2]; // [rsp+68h] [rbp-9h] BYREF
  __int128 v25; // [rsp+78h] [rbp+7h]
  LONG x; // [rsp+88h] [rbp+17h]
  struct tagPOINT v27; // [rsp+D8h] [rbp+67h] BYREF
  __int64 v28; // [rsp+E8h] [rbp+77h] BYREF

  x = a3[2].x;
  v27 = *a3;
  v4 = *a1;
  *(_OWORD *)v24 = 0LL;
  v7 = *(_OWORD *)&a3->x;
  v22 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64 *, struct tagPOINT *))(v4 + 112);
  v21 = 0LL;
  v23 = 0;
  v25 = v7;
  v9 = v8(a1, &v27);
  v10 = _mm_cvtsi128_si32((__m128i)0LL);
  if ( v9 )
    v10 = 2;
  LODWORD(v21) = v10;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((__int64 *)v24, a1 + 15);
  v27 = *a3;
  v11 = CMultitaskingViewElementBase::_HitTestChildren(a1, &v28, &v27);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((__int64 *)&v24[1], v11);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v28);
  v13 = (ElementHelpers *)a1[16];
  v14 = v24[1];
  if ( v13 && !ElementHelpers::IsSameElement(v13, v24[1], v12) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1[16] + 464LL))(a1[16]);
  v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct tagPOINT *))(*a1 + 616))(a1, a2, a3);
  v16 = v15;
  if ( v14 )
  {
    if ( v15 != -1 )
      goto LABEL_11;
    v17 = *(_QWORD *)v14;
    v18 = CMultitaskingViewElementBase::_MapArgumentsToChild((__int64)a1, (__int64)v20, (__int64)a3);
    v16 = (*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, __int64, __int64))(v17 + 456))(v14, a2, v18);
  }
  if ( v16 == -1 )
    v16 = 0;
LABEL_11:
  CMultitaskingViewElementBase::PointerTracking::operator=((__int64)(a1 + 11), (__int64)&v21);
  CMultitaskingViewElementBase::PointerTracking::~PointerTracking((CMultitaskingViewElementBase::PointerTracking *)&v21);
  return v16;
}
