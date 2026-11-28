/*
 * XREFs of ?Grow@?$PodVector@G@JsonInternal@@AEAAXI@Z @ 0x18010C1D8
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18001B834 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18001B888 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 */

LPVOID __fastcall JsonInternal::PodVector<unsigned short>::Grow(__int64 a1, unsigned int a2)
{
  unsigned int NewCapacity; // ebx
  LPVOID result; // rax

  NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(a2);
  result = JsonInternal::PodVectorBase::Reallocate(*(void **)a1, 2LL * NewCapacity);
  *(_DWORD *)(a1 + 12) = NewCapacity;
  *(_QWORD *)a1 = result;
  return result;
}
