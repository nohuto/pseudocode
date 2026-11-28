/*
 * XREFs of ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18007CE40
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18002AEB0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180041380 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1800414A0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x180041E04 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18001B834 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18001B888 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 */

LPVOID __fastcall JsonInternal::PodVector<char>::Grow(__int64 a1, unsigned int a2)
{
  unsigned int NewCapacity; // ebx
  LPVOID result; // rax

  NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(a2);
  result = JsonInternal::PodVectorBase::Reallocate(*(void **)a1, NewCapacity);
  *(_DWORD *)(a1 + 12) = NewCapacity;
  *(_QWORD *)a1 = result;
  return result;
}
