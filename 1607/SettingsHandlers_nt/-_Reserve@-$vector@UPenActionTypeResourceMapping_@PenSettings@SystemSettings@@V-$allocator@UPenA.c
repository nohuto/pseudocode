/*
 * XREFs of ?_Reserve@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801C4A7C
 * Callers:
 *     ?push_back@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@QEAAX$$QEAUPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@Z @ 0x1801C5094 (-push_back@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UPen.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801C49A4 (-_Reallocate@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UP.c)
 */

void __fastcall std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Reserve(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r8
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( !((*(_QWORD *)(a1 + 16) - v1) >> 4) )
  {
    v2 = (v1 - *(_QWORD *)a1) >> 4;
    if ( v2 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v3 = v2 + 1;
    v4 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
    if ( 0xFFFFFFFFFFFFFFFLL - (v4 >> 1) >= v4 )
      v5 = (v4 >> 1) + v4;
    else
      v5 = 0LL;
    if ( v5 < v3 )
      v5 = v3;
    std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Reallocate((void **)a1, v5);
  }
}
