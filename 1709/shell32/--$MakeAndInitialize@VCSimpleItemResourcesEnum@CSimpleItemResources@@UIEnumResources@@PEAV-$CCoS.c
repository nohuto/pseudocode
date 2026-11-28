/*
 * XREFs of ??$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIEnumResources@@$$QEAPEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Z @ 0x18025C068
 * Callers:
 *     ?EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x18025C830 (-EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CSimpleItemResourcesEnum@CSimpleItemResources@@QEAA@XZ @ 0x18025C284 (--0CSimpleItemResourcesEnum@CSimpleItemResources@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources::CSimpleItemResourcesEnum,IEnumResources,CCoSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>> *>(
        _QWORD *a1,
        _QWORD **a2)
{
  CSimpleItemResources::CSimpleItemResourcesEnum *v4; // rax
  unsigned int v5; // edi
  __int64 v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rbx

  *a1 = 0LL;
  v4 = (CSimpleItemResources::CSimpleItemResourcesEnum *)operator new(
                                                           (DirectUI *)0x38,
                                                           (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    v6 = CSimpleItemResources::CSimpleItemResourcesEnum::CSimpleItemResourcesEnum(v4);
    v7 = *a2;
    v8 = v6;
    *(_QWORD *)(v6 + 16) = **a2;
    *(_QWORD *)(v6 + 32) = v7[2];
    *(_QWORD *)(v6 + 24) = v7[1];
    *(_QWORD *)(v6 + 40) = v7[3];
    *v7 = 0LL;
    v7[2] = 0LL;
    v7[1] = 0LL;
    v7[3] = 0LL;
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(v6, &GUID_2dd81fe3_a83c_4da9_a330_47249d345ba1, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
