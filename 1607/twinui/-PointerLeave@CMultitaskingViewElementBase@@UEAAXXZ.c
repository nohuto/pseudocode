/*
 * XREFs of ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800125C0
 * Callers:
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800125C0 (-PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180012888 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?PointerLeave@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180015410 (-PointerLeave@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?PointerLeave@HotTrackingElement@@UEAAXXZ @ 0x180429D70 (-PointerLeave@HotTrackingElement@@UEAAXXZ.c)
 *     ?PointerLeave@CMultitaskingViewButtonElement@@UEAAXXZ @ 0x180433B00 (-PointerLeave@CMultitaskingViewButtonElement@@UEAAXXZ.c)
 * Callees:
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800125C0 (-PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ??1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ @ 0x18001391C (--1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z @ 0x180013944 (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800139A8 (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ??0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z @ 0x180013A0C (--0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z.c)
 *     ?v_OnPointerLeave@InputEaterElement@@MEAAXXZ @ 0x180016740 (-v_OnPointerLeave@InputEaterElement@@MEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::PointerLeave(CMultitaskingViewElementBase *this)
{
  CMultitaskingViewElementBase *v2; // rcx
  void (__fastcall *v3)(InputEaterElement *__hidden); // rax
  void (*v4)(void); // rax
  __int128 v5; // [rsp+20h] [rbp-49h] BYREF
  int v6; // [rsp+30h] [rbp-39h]
  int v7; // [rsp+34h] [rbp-35h]
  int v8; // [rsp+38h] [rbp-31h]
  __int128 v9; // [rsp+40h] [rbp-29h]
  __int128 v10; // [rsp+50h] [rbp-19h]
  int v11; // [rsp+60h] [rbp-9h]
  _DWORD v12[10]; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v13[8]; // [rsp+98h] [rbp+2Fh] BYREF
  __int128 v14; // [rsp+A0h] [rbp+37h]
  int v15; // [rsp+B0h] [rbp+47h]

  CMultitaskingViewElementBase::PointerTracking::PointerTracking(
    (CMultitaskingViewElementBase::PointerTracking *)v12,
    (CMultitaskingViewElementBase *)((char *)this + 88));
  if ( *((_DWORD *)this + 23) )
  {
    v12[0] = 0;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v13);
    v15 = 0;
    v14 = 0LL;
  }
  else
  {
    memset_0(&v5, 0, 0x48uLL);
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v11 = 0;
    v5 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    CMultitaskingViewElementBase::PointerTracking::operator=(v12, &v5);
    CMultitaskingViewElementBase::PointerTracking::~PointerTracking((CMultitaskingViewElementBase::PointerTracking *)&v5);
  }
  v2 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    v4 = *(void (**)(void))(*(_QWORD *)v2 + 216LL);
    if ( (char *)v4 == (char *)CMultitaskingViewElementBase::PointerLeave )
      CMultitaskingViewElementBase::PointerLeave(v2);
    else
      v4();
  }
  CMultitaskingViewElementBase::PointerTracking::operator=((char *)this + 88, v12);
  v3 = *(void (__fastcall **)(InputEaterElement *__hidden))(*(_QWORD *)this + 568LL);
  if ( v3 == InputEaterElement::v_OnPointerLeave )
    InputEaterElement::v_OnPointerLeave(this);
  else
    v3(this);
  CMultitaskingViewElementBase::PointerTracking::~PointerTracking((CMultitaskingViewElementBase::PointerTracking *)v12);
}
