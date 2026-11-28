/*
 * XREFs of ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x18006B2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x18006B450 (-CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z.c)
 */

__int64 __fastcall HashAlgorithms::PatentHash::BuildPatentHash(
        HashAlgorithms::PatentHash *this,
        const unsigned int *a2,
        unsigned int a3,
        const unsigned int *a4,
        struct HashAlgorithms::HASH_BUFFER *a5)
{
  unsigned int v5; // r8d
  const unsigned int *v7; // r9
  unsigned int v8; // r14d
  unsigned int v9; // r10d
  int v10; // edi
  unsigned int v11; // ebx
  unsigned int v12; // esi
  unsigned int v13; // ebp
  __int64 v14; // r11
  unsigned int v15; // ebx
  unsigned int v16; // r8d
  unsigned int v17; // eax
  unsigned __int64 v18; // rcx
  struct HashAlgorithms::HASH_BUFFER *v19; // rcx
  unsigned int v21; // esi
  unsigned int v22; // r8d
  unsigned int v23; // ebp
  unsigned int v24; // [rsp+68h] [rbp+10h] BYREF
  int v25; // [rsp+6Ch] [rbp+14h]

  v5 = a3 >> 2;
  v7 = a2;
  v8 = v5 - 1;
  if ( (v5 & 1) == 0 )
    v8 = v5;
  v9 = v8;
  if ( v8 < 2 )
    return 2147500037LL;
  if ( (v8 & 1) != 0 )
    return 2147500037LL;
  v10 = 0;
  v11 = 0;
  v12 = (*a4 | 1) + 1778057216;
  v13 = (a4[1] | 1) + 333119488;
  v14 = ((v8 - 2) >> 1) + 1;
  do
  {
    v15 = *v7 + v11;
    v7 += 2;
    v9 -= 2;
    v16 = -359202815
        * (2046337941 * (v15 * v12 - 284857861 * HIWORD(v15))
         + 1755016095 * ((v15 * v12 - 284857861 * HIWORD(v15)) >> 16))
        - 1007687017
        * ((2046337941 * (v15 * v12 - 284857861 * HIWORD(v15))
          + 1755016095 * ((v15 * v12 - 284857861 * HIWORD(v15)) >> 16)) >> 16);
    v17 = (*(v7 - 1) + v16) * v13 - 1021897765 * ((*(v7 - 1) + v16) >> 16);
    v18 = 573759729 * HIWORD(v17);
    v11 = 516489217 * (1505996589 * v17 - v18) + 901586633 * ((1505996589 * v17 - (unsigned int)v18) >> 16);
    v10 += v11 + v16;
    --v14;
  }
  while ( v14 );
  if ( v9 == 1 )
  {
    v21 = (*v7 + v11) * v12 - 284857861 * ((*v7 + v11) >> 16);
    v22 = -359202815 * (2046337941 * v21 + 1755016095 * HIWORD(v21))
        - 1007687017 * ((2046337941 * v21 + 1755016095 * HIWORD(v21)) >> 16);
    v23 = v22 * v13 - 1021897765 * HIWORD(v22);
    v18 = 573759729 * HIWORD(v23);
    v11 = 516489217 * (1505996589 * v23 - v18) + 901586633 * ((1505996589 * v23 - (unsigned int)v18) >> 16);
    v10 += v11 + v22;
  }
  if ( !HashAlgorithms::PatentHash::CS64_Reversible((HashAlgorithms::PatentHash *)v18, a2, v8, a4, &v24) )
    return 2147500037LL;
  v19 = a5;
  *(_DWORD *)a5 = v11 ^ v24;
  *((_DWORD *)v19 + 1) = v10 ^ v25;
  return 0LL;
}
