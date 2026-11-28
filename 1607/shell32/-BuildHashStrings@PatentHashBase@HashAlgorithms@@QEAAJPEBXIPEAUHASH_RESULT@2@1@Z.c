/*
 * XREFs of ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1800A56FC
 * Callers:
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1800A563C (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803FC9A0 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z @ 0x18050297C (-HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z.c)
 * Callees:
 *     ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x1800A57F0 (-EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z.c)
 *     ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x1800A5970 (-BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z.c)
 *     MD5Final_DUP @ 0x1800A5C6C (MD5Final_DUP.c)
 *     MD5Update_DUP @ 0x1800A5D84 (MD5Update_DUP.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __fastcall HashAlgorithms::PatentHashBase::BuildHashStrings(
        int (***this)(HashAlgorithms::PatentHash *__hidden this, const void *, unsigned int, const unsigned int *, struct HashAlgorithms::HASH_BUFFER *),
        const void *a2,
        unsigned int a3,
        struct HashAlgorithms::HASH_RESULT *a4,
        struct HashAlgorithms::HASH_RESULT *a5)
{
  int (*v8)(HashAlgorithms::PatentHash *__hidden, const void *, unsigned int, const unsigned int *, struct HashAlgorithms::HASH_BUFFER *); // rax
  int result; // eax
  HashAlgorithms::PatentHashBase *v10; // rcx
  unsigned int v11; // [rsp+30h] [rbp-61h] BYREF
  char v12[8]; // [rsp+38h] [rbp-59h] BYREF
  _DWORD v13[22]; // [rsp+40h] [rbp-51h] BYREF
  unsigned int v14[6]; // [rsp+98h] [rbp+7h] BYREF

  memset_0(v13, 0, 0x68uLL);
  v13[1] = 0;
  v13[0] = 0;
  v13[2] = 1732584193;
  v13[3] = -271733879;
  v13[4] = -1732584194;
  v13[5] = 271733878;
  MD5Update_DUP(v13, a2, a3);
  MD5Final_DUP(v13);
  v8 = **this;
  if ( v8 == HashAlgorithms::PatentHash::BuildPatentHash )
    result = HashAlgorithms::PatentHash::BuildPatentHash(
               (HashAlgorithms::PatentHash *)this,
               a2,
               a3,
               v14,
               (struct HashAlgorithms::HASH_BUFFER *)v12);
  else
    result = ((__int64 (__fastcall *)(int (***)(HashAlgorithms::PatentHash *__hidden, const void *, unsigned int, const unsigned int *, struct HashAlgorithms::HASH_BUFFER *), const void *, _QWORD, unsigned int *, char *))v8)(
               this,
               a2,
               a3,
               v14,
               v12);
  if ( result >= 0 )
    return HashAlgorithms::PatentHashBase::EncodeBase64(v10, v12, 8u, (unsigned __int16 *)a5, 0x20u, &v11);
  return result;
}
