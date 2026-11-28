/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1802776B4
 * Callers:
 *     _ViewWrapperBase::_ViewWrapperBase_::_1_::dtor$10 @ 0x1801F8DB7 (_ViewWrapperBase--_ViewWrapperBase_--_1_--dtor$10.c)
 *     _LightweightPropertySet::_LightweightPropertySet_::_1_::dtor$0 @ 0x1802773F1 (_LightweightPropertySet--_LightweightPropertySet_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@UEAAKXZ @ 0x180179D80 (-Release@-$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64); // rax

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
        v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
        if ( v4 == CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release )
          CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release(v3);
        else
          v4(v3);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
