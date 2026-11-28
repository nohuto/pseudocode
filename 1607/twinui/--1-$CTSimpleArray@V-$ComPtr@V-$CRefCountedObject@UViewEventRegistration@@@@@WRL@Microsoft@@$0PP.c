/*
 * XREFs of ??1?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180541E4C
 * Callers:
 *     _CCoSimpleArray_Microsoft::WRL::ComPtr_CRefCountedObject_ViewEventRegistration____4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_CRefCountedObject_ViewEventRegistration_______::_CCoSimpleArray_Microsoft::WRL::ComPtr_CRefCountedObject_ViewEventRegistration____4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_CRefCountedObject_ViewEventRegistration________::_1_::dtor$0 @ 0x180541D34 (_CCoSimpleArray_Microsoft--WRL--ComPtr_CRefCountedObject_ViewEventRegistration____4294967294_CSi.c)
 *     _ViewEventDispatcher::_ViewEventDispatcher_::_1_::dtor$23 @ 0x18054262C (_ViewEventDispatcher--_ViewEventDispatcher_--_1_--dtor$23.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C058 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 8 * i));
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
