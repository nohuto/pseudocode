/*
 * XREFs of ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180157760
 * Callers:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 * Callees:
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18015928C (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801592CC (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

__int64 __fastcall JsonBuilder::CreateValue(
        char **a1,
        char **a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int64 a5)
{
  __int64 v8; // rdx
  __int64 v9; // r15
  __int64 v10; // rax
  char *v11; // rdi
  size_t v12; // r8
  __int64 v13; // rbp
  unsigned int v14; // esi
  unsigned int NewCapacity; // ebx
  char *v16; // rax
  __int64 v17; // rsi
  char *v18; // r15
  char *v19; // rbx
  char *v20; // rdx
  char *v21; // rdx
  int v22; // eax
  const void *v23; // rdx
  size_t Size; // [rsp+28h] [rbp-40h]
  size_t v26; // [rsp+30h] [rbp-38h]
  int v27; // [rsp+78h] [rbp+10h]

  if ( (unsigned __int64)a2[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a4 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v8 = *((unsigned int *)a2 + 2);
  v9 = *((unsigned int *)a1 + 2);
  v10 = 8LL;
  v11 = *a1;
  if ( a3 < 0xFE )
    v10 = a4;
  v12 = 2 * v8;
  v26 = (unsigned int)v10;
  v27 = v8;
  v13 = (unsigned int)v9 + (unsigned int)((unsigned __int64)(2 * v8 + 15) >> 2);
  v14 = v13 + ((unsigned __int64)(v10 + 3) >> 2);
  Size = 2 * v8;
  if ( v14 <= (unsigned int)v9 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)a1 + 3) < v14 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v14, v8);
    v16 = (char *)JsonInternal::PodVectorBase::Reallocate(*a1, 4LL * NewCapacity, *((_BYTE *)a1 + 16));
    LODWORD(v8) = v27;
    v12 = Size;
    *a1 = v16;
    *((_DWORD *)a1 + 3) = NewCapacity;
  }
  *((_DWORD *)a1 + 2) = v14;
  v17 = v9;
  v18 = *a1;
  *(_DWORD *)&v18[4 * v17 + 4] &= 0xFF000000;
  *(_DWORD *)&v18[4 * v17 + 4] |= v8 & 0xFFFFFF;
  *(_DWORD *)&v18[4 * v17] = 0;
  v18[4 * v17 + 7] = a3;
  v19 = *a1;
  v20 = *a2;
  if ( v11 != *a1 && v11 < v20 && v20 < &v11[4 * v17] )
    v20 += v19 - v11;
  memcpy_0(&v18[4 * v17 + 12], v20, v12);
  if ( a3 < 0xFE )
  {
    v23 = (const void *)a5;
    *(_DWORD *)&v18[4 * v17 + 8] = v26;
    if ( a5 )
    {
      if ( v11 != v19 && (unsigned __int64)v11 < a5 && a5 < (unsigned __int64)&v11[4 * v17] )
        v23 = (const void *)(v19 - v11 + a5);
      memcpy_0(&(*a1)[4 * v13], v23, v26);
    }
  }
  else
  {
    *(_DWORD *)&v18[4 * v17 + 8] = v13;
    v21 = *a1;
    v22 = *(_DWORD *)*a1;
    *(_DWORD *)&v21[4 * v13 + 4] &= 0xFF000000;
    v21[4 * v13 + 7] = -3;
    *(_DWORD *)&v21[4 * v13] = v22;
    *(_DWORD *)v21 = v13;
  }
  return (unsigned int)v17;
}
