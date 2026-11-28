/*
 * XREFs of ??$MakeAndInitialize@VCItemLayoutChainDisplacement@@V1@PEAV?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@HW4CHAIN_DISPLACEMENT_OPTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCItemLayoutChainDisplacement@@$$QEAPEAV?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@$$QEAH$$QEAW4CHAIN_DISPLACEMENT_OPTION_FLAGS@@@Z @ 0x1805BE0B0
 * Callers:
 *     ?RuntimeClassInitialize@CGroupsLayoutResolver@@UEAAJXZ @ 0x1805BF470 (-RuntimeClassInitialize@CGroupsLayoutResolver@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseDisplacementHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1805BE1C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$Implements@U-$RuntimeClassFlags@$01.c)
 *     ?RuntimeClassInitialize@CItemLayoutChainDisplacement@@QEAAJPEAV?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@HW4CHAIN_DISPLACEMENT_OPTION_FLAGS@@@Z @ 0x1805CA060 (-RuntimeClassInitialize@CItemLayoutChainDisplacement@@QEAAJPEAV-$CSimpleHashTable@IV-$ComPtr@V-$.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CItemLayoutChainDisplacement,CItemLayoutChainDisplacement,CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>>>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy> *,int,enum CHAIN_DISPLACEMENT_OPTION_FLAGS>(
        __int64 *a1,
        _QWORD *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  LPVOID v8; // rax
  __int64 v9; // rbx
  int v10; // edi
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v8 = operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (__int64)v8;
  if ( v8 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CBaseDisplacementHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CBaseDisplacementHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v8);
    v12 = v9;
    *(_QWORD *)v9 = &CItemLayoutChainDisplacement::`vftable';
    *(_DWORD *)(v9 + 40) = 0;
    *(_DWORD *)(v9 + 48) = 0;
    *(_QWORD *)(v9 + 56) = 0LL;
    *(_DWORD *)(v9 + 44) = 31;
    v10 = CItemLayoutChainDisplacement::RuntimeClassInitialize(v9, *a2, *a3, *a4);
    if ( v10 >= 0 )
    {
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      *a1 = v9;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  return (unsigned int)v10;
}
