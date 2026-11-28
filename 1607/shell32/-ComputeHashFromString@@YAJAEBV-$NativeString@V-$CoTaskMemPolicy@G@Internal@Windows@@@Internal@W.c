/*
 * XREFs of ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1800A563C
 * Callers:
 *     ?HashAssociationForVersion@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@KPEAPEAG@Z @ 0x1800A6758 (-HashAssociationForVersion@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@KPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1800A56FC (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x1801A2E20 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ComputeHashFromString(__int64 a1, char **a2, __int64 a3)
{
  int Count; // eax
  const void **v5; // r9
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v12; // rdx
  struct HashAlgorithms::HASH_RESULT *v13; // [rsp+20h] [rbp-78h]
  void **v14; // [rsp+30h] [rbp-68h] BYREF
  WCHAR v15[32]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v14 = &HashAlgorithms::PatentHash::`vftable';
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(a1, a2, a3, a1);
  v6 = HashAlgorithms::PatentHashBase::BuildHashStrings(
         (HashAlgorithms::PatentHashBase *)&v14,
         *v5,
         2 * Count + 2,
         (struct HashAlgorithms::HASH_RESULT *)v5,
         (struct HashAlgorithms::HASH_RESULT *)v15);
  v9 = v6;
  if ( v6 < 0 )
  {
    v12 = 577LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"internal\\shell\\private\\inc\\userchoicehelpers.h",
      (const char *)(unsigned int)v6);
    return v9;
  }
  v10 = -1LL;
  do
    ++v10;
  while ( v15[v10] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v15, v10, (__int64)v13, a2);
  v9 = v6;
  if ( v6 < 0 )
  {
    v12 = 578LL;
    goto LABEL_8;
  }
  return v9;
}
