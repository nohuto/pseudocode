/*
 * XREFs of CMultipleValues_CreateInstance @ 0x180013E60
 * Callers:
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180013D70 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     CreatePropertyValue @ 0x18003FC64 (CreatePropertyValue.c)
 *     ?OnGetItemCategory@CMultiValueCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x18025AC60 (-OnGetItemCategory@CMultiValueCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUt.c)
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18029652C (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@UtagPROPVARIANT@@@Z @ 0x1803ACC9C (-_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@Uta.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x18050B89C (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x180515500 (-ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180515760 (-GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CAggregateMultipleValues@@QEAAJXZ @ 0x180515AD4 (-Initialize@CAggregateMultipleValues@@QEAAJXZ.c)
 *     ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@Z @ 0x180515C80 (-_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1805238C0 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x180013F60 (-Release@CMultipleValues@@UEAAKXZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180014030 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMultipleValues_CreateInstance(struct tagPROPVARIANT *a1, __int64 a2, const IID *a3, void **a4)
{
  char *v8; // rax
  char *v9; // rbx
  HRESULT inited; // edi

  *a4 = 0LL;
  v8 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CMultipleValues::`vftable';
    *(PROPERTYKEY *)(v8 + 12) = PKEY_Null;
    *((_QWORD *)v8 + 7) = 0LL;
    v8[64] = 0;
    *((_WORD *)v8 + 16) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( a1 )
      inited = CMultipleValues::InitValue((CMultipleValues *)v9, a1);
    else
      inited = 0;
    if ( inited >= 0 )
    {
      *(_OWORD *)(v9 + 12) = *(_OWORD *)a2;
      *((_DWORD *)v9 + 7) = *(_DWORD *)(a2 + 16);
      inited = QISearch(v9, &stru_1805ECEA0, a3, a4);
    }
    CMultipleValues::Release((CMultipleValues *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
