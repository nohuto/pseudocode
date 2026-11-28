/*
 * XREFs of ?Grow@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18001B7F8
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18001B834 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18001B888 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 */

void *__fastcall JsonInternal::PodVector<unsigned int>::Grow(__int64 a1, unsigned int a2)
{
  unsigned int NewCapacity; // ebx
  void *result; // rax

  NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(a2, a2);
  result = JsonInternal::PodVectorBase::Reallocate(*(void **)a1, 4LL * NewCapacity);
  *(_DWORD *)(a1 + 12) = NewCapacity;
  *(_QWORD *)a1 = result;
  return result;
}
