/*
 * XREFs of ??$_Push_heap_by_index@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@AEAULessGuid@@@Z @ 0x180153568
 * Callers:
 *     ??$_Pop_heap_hole_by_index@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@AEAULessGuid@@@Z @ 0x180153494 (--$_Pop_heap_hole_by_index@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@AEAULessGui.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

int __fastcall std::_Push_heap_by_index<_GUID *,__int64,_GUID,LessGuid>(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  bool i; // cc
  _OWORD *v10; // r14
  __int64 v11; // rbp

  v4 = a2;
  v5 = (a2 - 1) / 2;
  for ( i = a3 < a2; ; i = a3 < v11 )
  {
    v11 = v5;
    if ( !i )
      break;
    v10 = (_OWORD *)(a1 + 16 * v5);
    LODWORD(v5) = memcmp_0(v10, a4, 0x10uLL);
    if ( (int)v5 >= 0 )
      break;
    v5 = (v11 - 1) / 2;
    *(_OWORD *)(a1 + 16 * v4) = *v10;
    v4 = v11;
  }
  *(_OWORD *)(a1 + 16 * v4) = *a4;
  return v5;
}
