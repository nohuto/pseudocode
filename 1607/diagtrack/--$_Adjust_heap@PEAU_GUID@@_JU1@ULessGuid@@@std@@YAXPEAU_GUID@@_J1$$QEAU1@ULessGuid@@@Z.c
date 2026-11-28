/*
 * XREFs of ??$_Adjust_heap@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z @ 0x1800FC000
 * Callers:
 *     ??$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18004F6D4 (--$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ??$_Sort_heap@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x1800FC7EC (--$_Sort_heap@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 *     ??$_Push_heap@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z @ 0x1800FC6A8 (--$_Push_heap@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z.c)
 */

__int64 __fastcall std::_Adjust_heap<_GUID *,__int64,_GUID,LessGuid>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 v5; // rdi
  __int64 i; // rbx

  v5 = 2 * a2 + 2;
  for ( i = a2; v5 < a3; v5 = 2 * v5 + 2 )
  {
    if ( memcmp_0((const void *)(a1 + 16 * v5), (const void *)(a1 + 16 * v5 - 16), 0x10uLL) < 0 )
      --v5;
    *(_OWORD *)(a1 + 16 * i) = *(_OWORD *)(a1 + 16 * v5);
    i = v5;
  }
  if ( v5 == a3 )
  {
    *(_OWORD *)(a1 + 16 * i) = *(_OWORD *)(a1 + 16 * a3 - 16);
    i = a3 - 1;
  }
  return std::_Push_heap<_GUID *,__int64,_GUID,LessGuid>(a1, i, a2, a4, a5);
}
