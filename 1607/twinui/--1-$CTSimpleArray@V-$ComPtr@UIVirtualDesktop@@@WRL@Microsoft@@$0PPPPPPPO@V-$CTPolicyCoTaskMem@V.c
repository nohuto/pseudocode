/*
 * XREFs of ??1?$CTSimpleArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x18054CA04
 * Callers:
 *     _CCoSimpleArray_Microsoft::WRL::ComPtr_IVirtualDesktop__4294967294_ComPtrCompareHelper_::_CCoSimpleArray_Microsoft::WRL::ComPtr_IVirtualDesktop__4294967294_ComPtrCompareHelper__::_1_::dtor$0 @ 0x18054C9F0 (_CCoSimpleArray_Microsoft--WRL--ComPtr_IVirtualDesktop__4294967294_ComPtrCompareHelper_--_CCoSim.c)
 *     _CVirtualDesktopCollection::_CVirtualDesktopCollection_::_1_::dtor$5 @ 0x18054CB3E (_CVirtualDesktopCollection--_CVirtualDesktopCollection_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IVirtualDesktop>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IVirtualDesktop>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IVirtualDesktop>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IVirtualDesktop>>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 8 * i));
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
