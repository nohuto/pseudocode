/*
 * XREFs of ?GetElementFromPoint@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x18042DBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x180012AE8 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEBAXXZ @ 0x180141514 (-InternalAddRef@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180141628 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall CMultitaskingViewElementBase::GetElementFromPoint(_QWORD *a1, __int64 *a2, struct tagPOINT *a3)
{
  __int64 v6; // rbx
  _DWORD *v7; // rax
  int v8; // ecx
  __int64 *v9; // rax
  _QWORD *v11; // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF
  __int64 v13; // [rsp+68h] [rbp+48h] BYREF

  *a2 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, struct tagPOINT *))(*a1 + 112LL))(a1, a3) )
  {
    CMultitaskingViewElementBase::_HitTestChildren(a1, &v12, a3);
    v6 = v12;
    if ( v12 )
    {
      v7 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 120LL))(a1, &v13);
      v11 = (_QWORD *)*a3;
      v8 = v7[1];
      LODWORD(v11) = *v7 + (_DWORD)v11;
      HIDWORD(v11) += v8;
      v9 = (__int64 *)(*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD **))(*(_QWORD *)v6 + 128LL))(v6, &v13, &v11);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(a2, v9);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v13);
    }
    if ( !*a2 )
    {
      v11 = a1;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalAddRef((__int64 *)&v11);
      v11 = (_QWORD *)*a2;
      *a2 = (__int64)a1;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v12);
  }
  return a2;
}
