/*
 * XREFs of ??$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIEnumResources@@$$QEAPEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Z @ 0x1802BF318
 * Callers:
 *     ?EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x1802BFC20 (-EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSimpleItemResourcesEnum@CSimpleItemResources@@QEAA@XZ @ 0x1802BF57C (--0CSimpleItemResourcesEnum@CSimpleItemResources@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources::CSimpleItemResourcesEnum,IEnumResources,CCoSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>> *>(
        _QWORD *a1,
        _QWORD **a2)
{
  CSimpleItemResources::CSimpleItemResourcesEnum *v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // rdx
  __int64 v7; // rdi
  unsigned int v8; // esi

  *a1 = 0LL;
  v4 = (CSimpleItemResources::CSimpleItemResourcesEnum *)operator new(
                                                           (DirectUI *)0x38,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CSimpleItemResources::CSimpleItemResourcesEnum::CSimpleItemResourcesEnum(v4);
    v6 = *a2;
    v7 = v5;
    *(_QWORD *)(v5 + 16) = **a2;
    *(_QWORD *)(v5 + 32) = v6[2];
    *(_QWORD *)(v5 + 24) = v6[1];
    *(_QWORD *)(v5 + 40) = v6[3];
    *v6 = 0LL;
    v6[2] = 0LL;
    v6[1] = 0LL;
    v6[3] = 0LL;
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(v5, &GUID_2dd81fe3_a83c_4da9_a330_47249d345ba1, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
