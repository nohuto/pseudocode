/*
 * XREFs of ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x180020B18
 * Callers:
 *     ?HashAssociationWithSystemTime@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180020748 (-HashAssociationWithSystemTime@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180020BD4 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x1801081EC (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall ComputeHashFromString(__int64 a1, __int64 a2, __int64 a3)
{
  int Count; // eax
  const void **v4; // r9
  int v5; // eax
  int v6; // edx
  int v7; // ecx
  unsigned int v8; // ebx
  __int64 v9; // r9
  int v10; // eax
  int v12; // [rsp+20h] [rbp-78h]
  void **v13; // [rsp+30h] [rbp-68h] BYREF
  _WORD v14[32]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v13 = &HashAlgorithms::PatentHash::`vftable';
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(a1, a2, a3, a1);
  v5 = HashAlgorithms::PatentHashBase::BuildHashStrings(
         (HashAlgorithms::PatentHashBase *)&v13,
         *v4,
         2 * Count + 2,
         (struct HashAlgorithms::HASH_RESULT *)v4,
         (struct HashAlgorithms::HASH_RESULT *)v14);
  v8 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB6,
      (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v5,
      v12);
  }
  else
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v14[v9] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, (unsigned int)v14, v9);
    v8 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB7,
        (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
        (const char *)(unsigned int)v10,
        v12);
  }
  return v8;
}
