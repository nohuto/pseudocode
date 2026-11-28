/*
 * XREFs of ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180020BD4
 * Callers:
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x180020B18 (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     ComputeUserHash @ 0x180244C34 (ComputeUserHash.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18036D9FC (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z @ 0x1804854A0 (-HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z.c)
 * Callees:
 *     MD5Update_DUP @ 0x180020CB0 (MD5Update_DUP.c)
 *     MD5Final_DUP @ 0x180069830 (MD5Final_DUP.c)
 *     ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x1800A4490 (-EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HashAlgorithms::PatentHashBase::BuildHashStrings(
        HashAlgorithms::PatentHashBase *this,
        const void *a2,
        unsigned int a3,
        struct HashAlgorithms::HASH_RESULT *a4,
        struct HashAlgorithms::HASH_RESULT *a5)
{
  __int64 result; // rax
  HashAlgorithms::PatentHashBase *v9; // rcx
  unsigned int v10; // [rsp+30h] [rbp-61h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-59h] BYREF
  _DWORD v12[22]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v13[24]; // [rsp+98h] [rbp+7h] BYREF

  memset_0(v12, 0, 0x68uLL);
  v12[1] = 0;
  v12[0] = 0;
  v12[2] = 1732584193;
  v12[3] = -271733879;
  v12[4] = -1732584194;
  v12[5] = 271733878;
  MD5Update_DUP(v12, a2, a3);
  MD5Final_DUP(v12);
  result = (**(__int64 (__fastcall ***)(HashAlgorithms::PatentHashBase *, const void *, _QWORD, _BYTE *, _BYTE *))this)(
             this,
             a2,
             a3,
             v13,
             v11);
  if ( (int)result >= 0 )
    return HashAlgorithms::PatentHashBase::EncodeBase64(v9, v11, 8u, (unsigned __int16 *)a5, 0x20u, &v10);
  return result;
}
