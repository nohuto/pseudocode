/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@AEAULessGuid@@@Z @ 0x180153494
 * Callers:
 *     ??$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z @ 0x180153400 (--$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z.c)
 *     ??$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z @ 0x180153610 (--$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index<_GUID *,__int64,_GUID,LessGuid>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // r15
  __int64 v7; // rdi
  __int64 v11; // r14

  v4 = a2;
  v5 = a3 - 1;
  v7 = a2;
  v11 = (a3 - 1) / 2;
  if ( a2 < v11 )
  {
    do
    {
      v7 = 2 * v7 + 2;
      if ( memcmp_0((const void *)(a1 + 16 * v7), (const void *)(a1 + 16 * v7 - 16), 0x10uLL) < 0 )
        --v7;
      *(_OWORD *)(a1 + 16 * v4) = *(_OWORD *)(a1 + 16 * v7);
      v4 = v7;
    }
    while ( v7 < v11 );
  }
  if ( v7 == v11 && (a3 & 1) == 0 )
  {
    *(_OWORD *)(a1 + 16 * v4) = *(_OWORD *)(a1 + 16 * a3 - 16);
    v4 = v5;
  }
  return std::_Push_heap_by_index<_GUID *,__int64,_GUID,LessGuid>(a1, v4, a2, a4);
}
