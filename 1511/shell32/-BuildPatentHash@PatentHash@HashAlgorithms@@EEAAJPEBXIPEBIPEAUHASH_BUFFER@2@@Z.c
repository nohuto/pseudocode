/*
 * XREFs of ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x1800C05F0
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1800C0374 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     ?CS64_WordSwap@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x1800C068C (-CS64_WordSwap@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z.c)
 *     ?CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x1800C07A8 (-CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z.c)
 */

__int64 __fastcall HashAlgorithms::PatentHash::BuildPatentHash(
        HashAlgorithms::PatentHash *this,
        const unsigned int *a2,
        unsigned int a3,
        const unsigned int *a4,
        struct HashAlgorithms::HASH_BUFFER *a5)
{
  unsigned int v6; // ebx
  HashAlgorithms::PatentHash *v8; // rcx
  unsigned int v9; // edi
  unsigned int v11[2]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v12[4]; // [rsp+38h] [rbp-10h] BYREF

  v6 = a3 >> 2;
  if ( (a3 & 4) != 0 )
    --v6;
  v9 = 0;
  if ( HashAlgorithms::PatentHash::CS64_WordSwap(this, a2, v6, a4, v12)
    && HashAlgorithms::PatentHash::CS64_Reversible(v8, a2, v6, a4, v11) )
  {
    *(_DWORD *)a5 = v12[0] ^ v11[0];
    *((_DWORD *)a5 + 1) = v12[1] ^ v11[1];
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v9;
}
