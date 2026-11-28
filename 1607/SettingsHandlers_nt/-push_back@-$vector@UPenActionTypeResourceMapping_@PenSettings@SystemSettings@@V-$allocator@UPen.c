/*
 * XREFs of ?push_back@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@QEAAX$$QEAUPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@Z @ 0x1801C5094
 * Callers:
 *     ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x1801C2CA4 (-InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801C4A7C (-_Reserve@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UPenA.c)
 */

void __fastcall std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        _QWORD *a1,
        _OWORD *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v5; // rdi
  _OWORD *v6; // rcx
  _OWORD *v7; // rax

  v2 = a1[1];
  if ( (unsigned __int64)a2 >= v2 || *a1 > (unsigned __int64)a2 )
  {
    if ( v2 == a1[2] )
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Reserve((__int64)a1);
    v7 = (_OWORD *)a1[1];
    if ( v7 )
      *v7 = *a2;
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Reserve((__int64)a1);
    v6 = (_OWORD *)a1[1];
    if ( v6 )
      *v6 = *(_OWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + *a1);
  }
  a1[1] += 16LL;
}
