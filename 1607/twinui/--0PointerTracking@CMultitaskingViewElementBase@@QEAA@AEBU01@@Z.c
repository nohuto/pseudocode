/*
 * XREFs of ??0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z @ 0x180013A0C
 * Callers:
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800125C0 (-PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180012888 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEBAXXZ @ 0x180141514 (-InternalAddRef@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CMultitaskingViewElementBase::PointerTracking *__fastcall CMultitaskingViewElementBase::PointerTracking::PointerTracking(
        CMultitaskingViewElementBase::PointerTracking *this,
        const struct CMultitaskingViewElementBase::PointerTracking *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)((char *)a2 + 8);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalAddRef();
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalAddRef();
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  return this;
}
