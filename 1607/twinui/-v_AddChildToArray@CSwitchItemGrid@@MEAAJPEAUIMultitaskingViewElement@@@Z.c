/*
 * XREFs of ?v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180143560
 * Callers:
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A1850 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCompareGridElements@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareGridElements@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K@Z @ 0x1800A5DF0 (--$BinarySearchEx@VCompareGridElements@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElemen.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::v_AddChildToArray(
        CSwitchItemGrid *this,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, CSwitchItemElement **a3))
{
  __int64 (__fastcall ***v2)(__int64, int *, CSwitchItemElement **); // rbx
  unsigned __int64 v4; // rbp
  int v5; // r14d
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r8
  __int64 (__fastcall ****v9)(__int64, int *, CSwitchItemElement **); // rcx
  __int64 (__fastcall ***v11)(__int64, int *, CSwitchItemElement **); // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v2 = a2;
  if ( a2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, CSwitchItemElement **)))(*a2)[1])(a2);
  CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::BinarySearchEx<CompareGridElements>(
    (__int64 *)this + 1,
    (CSwitchItemElement *)a2,
    &v11,
    &v12);
  v4 = *((_QWORD *)this + 2);
  v5 = 0;
  v6 = v12;
  if ( v12 >= v4 )
    v7 = v12 + 1;
  else
    v7 = v4 + 1;
  if ( v7 <= *((_QWORD *)this + 4)
    || (v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
               (char *)this + 8,
               v7),
        v5 >= 0) )
  {
    v8 = *((_QWORD *)this + 2);
    if ( v6 < v8 )
      memmove(
        (void *)(*((_QWORD *)this + 1) + 8 * v6 + 8),
        (const void *)(*((_QWORD *)this + 1) + 8 * v6),
        8 * (v8 - v6));
    *((_QWORD *)this + 2) = v7;
    v9 = (__int64 (__fastcall ****)(__int64, int *, CSwitchItemElement **))(*((_QWORD *)this + 1) + 8 * v6);
    if ( v9 )
    {
      *v9 = 0LL;
      if ( v9 != &v11 )
      {
        *v9 = v2;
        v2 = 0LL;
      }
    }
  }
  if ( v2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, CSwitchItemElement **)))(*v2)[2])(v2);
  return (unsigned int)v5;
}
