/*
 * XREFs of ?v_AddChildToArray@CVirtualDesktopContainerElement@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800241B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@VElementCompare@ElementHelpers@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_K@Z @ 0x18004345C (--$_InsertAt@$$QEAV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPt.c)
 *     ?InternalAddRef@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEBAXXZ @ 0x180141514 (-InternalAddRef@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CVirtualDesktopContainerElement::v_AddChildToArray(
        CVirtualDesktopContainerElement *this,
        struct IMultitaskingViewElement *a2)
{
  struct IMultitaskingViewElement *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalAddRef(&v4);
  LODWORD(this) = CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>>::_InsertAt<Microsoft::WRL::ComPtr<IMultitaskingViewElement> &&>(
                    (char *)this + 8,
                    &v4,
                    *((_QWORD *)this + 2));
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v4);
  return (unsigned int)this;
}
