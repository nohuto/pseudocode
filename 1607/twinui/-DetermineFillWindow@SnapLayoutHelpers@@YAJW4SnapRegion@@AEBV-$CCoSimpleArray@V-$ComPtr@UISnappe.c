/*
 * XREFs of ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x18003770C
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x18003747C (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180038AF8 (-InternalRelease@-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180505950 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x180505B90 (-HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 *     ?IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z @ 0x180505CC4 (-IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z.c)
 */

__int64 SnapLayoutHelpers::DetermineFillWindow(
        unsigned int a1,
        __int64 a2,
        unsigned __int8 (__fastcall *a3)(_QWORD),
        unsigned __int8 (__fastcall *a4)(_QWORD, _QWORD, unsigned int *),
        ...)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  unsigned int v6; // r12d
  int v7; // r14d
  __int64 *v8; // r15
  __int64 v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // r13d
  unsigned int v13; // r13d
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h]
  __int64 *v16; // [rsp+40h] [rbp-18h]
  unsigned int v18; // [rsp+A8h] [rbp+50h] BYREF
  unsigned __int8 (__fastcall *v19)(_QWORD); // [rsp+B0h] [rbp+58h]
  unsigned __int8 (__fastcall *v20)(_QWORD, _QWORD, unsigned int *); // [rsp+B8h] [rbp+60h]
  __int64 v21; // [rsp+C0h] [rbp+68h] BYREF
  va_list va; // [rsp+C0h] [rbp+68h]
  __int64 *v23; // [rsp+C8h] [rbp+70h]
  int *v24; // [rsp+D0h] [rbp+78h]
  unsigned int *v25; // [rsp+D8h] [rbp+80h]
  va_list va1; // [rsp+E0h] [rbp+88h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  va_arg(va1, _QWORD);
  v23 = va_arg(va1, __int64 *);
  v24 = va_arg(va1, int *);
  v25 = va_arg(va1, unsigned int *);
  v20 = a4;
  v19 = a3;
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  v21 = 0LL;
  *v23 = 0LL;
  v7 = 4;
  v8 = *(__int64 **)a2;
  *v24 = 0;
  *v25 = 0;
  v16 = &v8[*(_QWORD *)(a2 + 8)];
  if ( v8 == v16 )
    goto LABEL_2;
  v15 = 9LL * (int)a1;
  do
  {
    v14 = *v8;
    v10 = v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
    v18 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL))(v10);
    v12 = v11;
    if ( byte_1806C7270[v15 + (int)v11] )
    {
      if ( v20(a1, v11, &v18)
        && v19(v18)
        && (unsigned __int8)SnapLayoutHelpers::IsBetterFillCandidate(v10, 1LL, v18, v5, v7) )
      {
        v7 = 1;
        goto LABEL_18;
      }
      if ( (unsigned __int8)SnapLayoutHelpers::HasNonComplementaryEdge(a1, v12, &v18) && v19(v18) )
      {
        v13 = 2;
        goto LABEL_16;
      }
    }
    else if ( v20(a1, v11, &v18) && v19(v18) )
    {
      v13 = 3;
LABEL_16:
      if ( !(unsigned __int8)SnapLayoutHelpers::IsBetterFillCandidate(v10, v13, v18, v5, v7) )
        goto LABEL_19;
      v7 = v13;
LABEL_18:
      v6 = v18;
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)va, &v14);
      v5 = v21;
    }
LABEL_19:
    Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v14);
    ++v8;
  }
  while ( v8 != v16 );
  if ( v5 )
  {
    *v24 = v7;
    *v25 = v6;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)va);
    *v23 = v5;
    goto LABEL_3;
  }
LABEL_2:
  v4 = -2147467259;
LABEL_3:
  Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)va);
  return v4;
}
