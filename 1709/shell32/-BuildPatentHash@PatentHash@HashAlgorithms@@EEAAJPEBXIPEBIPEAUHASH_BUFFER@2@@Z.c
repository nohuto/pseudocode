/*
 * XREFs of ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x18009E060
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18009DE00 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     ?CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x18009E100 (-CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z.c)
 *     ?CS64_WordSwap@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x18009E244 (-CS64_WordSwap@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z.c)
 */

__int64 __fastcall HashAlgorithms::PatentHash::BuildPatentHash(
        HashAlgorithms::PatentHash *this,
        const unsigned int *a2,
        unsigned int a3,
        const unsigned int *a4,
        struct HashAlgorithms::HASH_BUFFER *a5)
{
  unsigned int v5; // r8d
  unsigned int v8; // edi
  HashAlgorithms::PatentHash *v9; // rcx
  unsigned int v10; // ebx
  unsigned int v12[2]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v13[4]; // [rsp+38h] [rbp-10h] BYREF

  v5 = a3 >> 2;
  v8 = v5 - 1;
  if ( (v5 & 1) == 0 )
    v8 = v5;
  v10 = 0;
  if ( HashAlgorithms::PatentHash::CS64_WordSwap(this, a2, v8, a4, v13)
    && HashAlgorithms::PatentHash::CS64_Reversible(v9, a2, v8, a4, v12) )
  {
    *(_DWORD *)a5 = v13[0] ^ v12[0];
    *((_DWORD *)a5 + 1) = v13[1] ^ v12[1];
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v10;
}
