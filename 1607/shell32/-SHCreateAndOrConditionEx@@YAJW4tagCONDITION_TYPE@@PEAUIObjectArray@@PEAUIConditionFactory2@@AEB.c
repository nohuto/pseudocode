/*
 * XREFs of ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180266BD0
 * Callers:
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180266AA0 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SHCreateAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@AEBU_GUID@@PEAPEAX@Z @ 0x18028ED10 (-SHCreateAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateFilterFromFullText @ 0x1802A2F00 (SHCreateFilterFromFullText.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x18031F610 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x180368EAC (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 *     ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x1805007D0 (-ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PE.c)
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x18050099C (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateAndOrConditionEx(
        unsigned int a1,
        struct IObjectArray *a2,
        struct IConditionFactory2 *a3,
        const struct _GUID *a4,
        void **a5)
{
  return ((__int64 (__fastcall *)(struct IConditionFactory2 *, _QWORD, struct IObjectArray *, _QWORD, const struct _GUID *, void **))a3->lpVtbl->CreateCompoundFromObjectArray)(
           a3,
           a1,
           a2,
           0LL,
           a4,
           a5);
}
