/*
 * XREFs of ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18003E8FC
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x18003E230 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18002D4F8 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18003F150 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 */

__int64 __fastcall JsonBuilder::CreateValue(void **a1, char **a2, unsigned int a3, unsigned int a4, char *Src)
{
  unsigned int v5; // r12d
  __int64 v8; // r15
  char *v9; // rdi
  unsigned int v10; // ecx
  size_t v11; // r8
  __int64 v12; // rbp
  unsigned int v13; // esi
  __int64 v14; // rsi
  _DWORD *v15; // r15
  char *v16; // rbx
  char *v17; // rdx
  char *v18; // rdx
  unsigned int NewCapacity; // ebx
  _DWORD *v21; // rax
  _DWORD *v22; // rdx
  int v23; // eax
  unsigned int v24; // [rsp+78h] [rbp+10h]

  v5 = a4;
  if ( (unsigned __int64)a2[1] > 0xFFFFFF )
    JsonThrowLengthError("JsonBuilder - cchName too large");
  if ( a4 > 0xF0000000 )
    JsonThrowLengthError("JsonBuilder - cbValue too large");
  v8 = *((unsigned int *)a1 + 2);
  v9 = (char *)*a1;
  if ( a3 >= 0xFE )
    v5 = 8;
  v24 = *((_DWORD *)a2 + 2);
  v10 = v24;
  v11 = 2LL * v24;
  v12 = (unsigned int)v8 + (unsigned int)((v11 + 15) >> 2);
  v13 = v12 + (((unsigned __int64)v5 + 3) >> 2);
  if ( v13 <= (unsigned int)v8 )
    JsonThrowLengthError("JsonBuilder - too much data");
  if ( *((_DWORD *)a1 + 3) < v13 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v13, (unsigned int)a2);
    v21 = JsonInternal::PodVectorBase::Reallocate(*a1, 4LL * NewCapacity);
    v10 = v24;
    v11 = 2LL * v24;
    *a1 = v21;
    *((_DWORD *)a1 + 3) = NewCapacity;
  }
  *((_DWORD *)a1 + 2) = v13;
  v14 = v8;
  v15 = *a1;
  v15[v14 + 1] &= 0xFF000000;
  v15[v14 + 1] |= v10 & 0xFFFFFF;
  v15[v14] = 0;
  HIBYTE(v15[v14 + 1]) = a3;
  v16 = (char *)*a1;
  v17 = *a2;
  if ( v9 != *a1 && v9 < v17 && v17 < &v9[4 * v14] )
    v17 += v16 - v9;
  memcpy_0(&v15[v14 + 3], v17, v11);
  if ( a3 >= 0xFE )
  {
    v15[v14 + 2] = v12;
    v22 = *a1;
    v23 = *(_DWORD *)*a1;
    v22[v12 + 1] &= 0xFF000000;
    HIBYTE(v22[v12 + 1]) = -3;
    v22[v12] = v23;
    *v22 = v12;
  }
  else
  {
    v18 = Src;
    v15[v14 + 2] = v5;
    if ( Src )
    {
      if ( v9 != v16 && v9 < Src && Src < &v9[4 * v14] )
        v18 = &Src[v16 - v9];
      memcpy_0((char *)*a1 + 4 * v12, v18, v5);
    }
  }
  return (unsigned int)v14;
}
