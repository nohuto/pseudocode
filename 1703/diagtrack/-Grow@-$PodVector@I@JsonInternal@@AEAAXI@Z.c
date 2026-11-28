/*
 * XREFs of ?Grow@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18004D67C
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047770 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18004CE88 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18004CED8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 */

LPVOID __fastcall JsonInternal::PodVector<unsigned int>::Grow(__int64 a1, unsigned int a2)
{
  unsigned int NewCapacity; // ebx
  LPVOID result; // rax

  NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(a2);
  result = JsonInternal::PodVectorBase::Reallocate(*(void **)a1, 4LL * NewCapacity);
  *(_DWORD *)(a1 + 12) = NewCapacity;
  *(_QWORD *)a1 = result;
  return result;
}
