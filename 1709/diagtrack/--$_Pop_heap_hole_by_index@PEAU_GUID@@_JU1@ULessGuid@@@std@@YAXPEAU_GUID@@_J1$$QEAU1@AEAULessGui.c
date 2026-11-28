/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@AEAULessGuid@@@Z @ 0x18012C45C
 * Callers:
 *     ??$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z @ 0x18012C134 (--$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z.c)
 *     ??$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z @ 0x18012C584 (--$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180019D67 (memcmp_0.c)
 */

int __fastcall std::_Pop_heap_hole_by_index<_GUID *,__int64,_GUID,LessGuid>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  __int64 v4; // r13
  __int64 v5; // rdi
  __int64 v9; // rcx
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rbx

  v4 = a3 - 1;
  v5 = a2;
  v9 = a2;
  v11 = (a3 - 1) / 2;
  v12 = v11;
  if ( a2 < v11 )
  {
    do
    {
      v13 = 2 * v9 + 2;
      v14 = memcmp_0((const void *)(a1 + 16 * v13), (const void *)(a1 + 16 * v13 - 16), 0x10uLL);
      v9 = v13 - 1;
      if ( v14 >= 0 )
        v9 = v13;
      LODWORD(v11) = 2 * v9;
      *(_OWORD *)(a1 + 16 * v5) = *(_OWORD *)(a1 + 16 * v9);
      v5 = v9;
    }
    while ( v9 < v12 );
  }
  if ( v9 == v12 && (a3 & 1) == 0 )
  {
    *(_OWORD *)(a1 + 16 * v5) = *(_OWORD *)(a1 + 16 * a3 - 16);
    v5 = v4;
  }
  if ( a2 < v5 )
  {
    do
    {
      v15 = (v5 - 1) / 2;
      LODWORD(v11) = memcmp_0((const void *)(a1 + 16 * v15), a4, 0x10uLL);
      if ( (int)v11 >= 0 )
        break;
      *(_OWORD *)(a1 + 16 * v5) = *(_OWORD *)(a1 + 16 * v15);
      v5 = (v5 - 1) / 2;
    }
    while ( a2 < v15 );
  }
  *(_OWORD *)(a1 + 16 * v5) = *a4;
  return v11;
}
