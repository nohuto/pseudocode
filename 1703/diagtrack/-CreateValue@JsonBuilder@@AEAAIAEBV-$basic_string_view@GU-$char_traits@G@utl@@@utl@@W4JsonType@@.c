/*
 * XREFs of ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004CF60
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047770 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18004EE00 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18004CE88 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18004CED8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18007860E (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

__int64 __fastcall JsonBuilder::CreateValue(void **a1, char **a2, unsigned int a3, unsigned int a4, char *Src)
{
  unsigned int v5; // ebx
  __int64 v9; // rdi
  char *v10; // rdx
  char *v11; // rsi
  char *v12; // rdx
  __int64 v14; // rcx
  char *v15; // r12
  size_t v16; // r8
  __int64 v17; // r15
  __int64 v18; // r13
  unsigned int v19; // eax
  unsigned int NewCapacity; // edi
  _DWORD *v21; // rax
  _DWORD *v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // [rsp+20h] [rbp-38h]
  unsigned int v26; // [rsp+28h] [rbp-30h]
  int v27; // [rsp+68h] [rbp+10h]

  v5 = a4;
  if ( (unsigned __int64)a2[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a4 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v14 = *((unsigned int *)a2 + 2);
  v15 = (char *)*a1;
  if ( a3 >= 0xFE )
    v5 = 8;
  v16 = 2 * v14;
  v17 = *((unsigned int *)a1 + 2);
  v18 = (unsigned int)v17 + (unsigned int)((unsigned __int64)(2 * v14 + 15) >> 2);
  v27 = *((_DWORD *)a2 + 2);
  v19 = v18 + (((unsigned __int64)v5 + 3) >> 2);
  v25 = 2 * v14;
  v26 = v19;
  if ( v19 <= (unsigned int)v17 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)a1 + 3) < v19 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v19);
    v21 = JsonInternal::PodVectorBase::Reallocate(*a1, 4LL * NewCapacity);
    v16 = v25;
    LODWORD(v14) = v27;
    *a1 = v21;
    v19 = v26;
    *((_DWORD *)a1 + 3) = NewCapacity;
  }
  *((_DWORD *)a1 + 2) = v19;
  v9 = (__int64)*a1 + 4 * v17;
  *(_DWORD *)(v9 + 4) &= 0xFF000000;
  *(_DWORD *)(v9 + 4) |= v14 & 0xFFFFFF;
  *(_BYTE *)(v9 + 7) = a3;
  *(_DWORD *)v9 = 0;
  v10 = *a2;
  v11 = (char *)*a1;
  if ( v15 != *a1 && v15 < v10 && v10 < &v15[4 * v17] )
    v10 += v11 - v15;
  memcpy_0((void *)(v9 + 12), v10, v16);
  if ( a3 >= 0xFE )
  {
    *(_DWORD *)(v9 + 8) = v18;
    v22 = *a1;
    v23 = *(_DWORD *)*a1;
    v24 = (__int64)*a1 + 4 * v18;
    *(_DWORD *)(v24 + 4) &= 0xFF000000;
    *(_BYTE *)(v24 + 7) = -3;
    *(_DWORD *)v24 = v23;
    *v22 = v18;
  }
  else
  {
    v12 = Src;
    *(_DWORD *)(v9 + 8) = v5;
    if ( Src )
    {
      if ( v15 != v11 && v15 < Src && Src < &v15[4 * v17] )
        v12 = &Src[v11 - v15];
      memcpy_0((char *)*a1 + 4 * v18, v12, v5);
    }
  }
  return (unsigned int)v17;
}
