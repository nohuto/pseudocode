/*
 * XREFs of ??1?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x18027774C
 * Callers:
 *     _ViewWrapperBase::_ViewWrapperBase_::_1_::dtor$11 @ 0x1801F8DC3 (_ViewWrapperBase--_ViewWrapperBase_--_1_--dtor$11.c)
 *     _LightweightPropertySet::_LightweightPropertySet_::_1_::dtor$1 @ 0x1802773FD (_LightweightPropertySet--_LightweightPropertySet_--_1_--dtor$1.c)
 *     _CCoSimpleArray_Microsoft::WRL::ComPtr_CRefCountedObject_LightweightPropertySet::LightweightProperty____4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_CRefCountedObject_LightweightPropertySet::LightweightProperty_______::_CCoSimpleArray_Microsoft::WRL::ComPtr_CRefCountedObject_LightweightPropertySet::LightweightProperty____4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_CRefCountedObject_LightweightPropertySet::LightweightProperty________::_1_::dtor$0 @ 0x180277739 (_CCoSimpleArray_Microsoft--WRL--ComPtr_CRefCountedObject_LightweightPropertySet--LightweightProp.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@UEAAKXZ @ 0x180179D80 (-Release@-$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rcx
  void (*v4)(void); // rax

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
        v4 = *(void (**)(void))(*(_QWORD *)v3 + 16LL);
        if ( (char *)v4 == (char *)CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release )
          CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release(v3);
        else
          v4();
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
