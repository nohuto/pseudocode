/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180541CD4
 * Callers:
 *     _ViewEventDispatcher::_ViewEventDispatcher_::_1_::dtor$2 @ 0x1805424B9 (_ViewEventDispatcher--_ViewEventDispatcher_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C058 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>>>(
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
