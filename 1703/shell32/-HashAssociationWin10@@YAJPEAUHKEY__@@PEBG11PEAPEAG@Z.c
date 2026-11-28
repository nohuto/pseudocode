/*
 * XREFs of ?HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z @ 0x1802408C0
 * Callers:
 *     ?HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z @ 0x1800206FC (-HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002089C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetExeString@@YAXPEBG0PEAUHKEY__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180240518 (-GetExeString@@YAXPEBG0PEAUHKEY__@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In.c)
 *     ?HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z @ 0x1804854A0 (-HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z.c)
 */

__int64 __fastcall HashAssociationWin10(
        HKEY a1,
        const unsigned __int16 *a2,
        WCHAR *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  unsigned __int64 v8; // rbx
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edi
  __int64 v16; // [rsp+20h] [rbp-81h]
  unsigned __int16 *v17; // [rsp+28h] [rbp-79h]
  unsigned __int16 *v18; // [rsp+38h] [rbp-69h]
  struct HashAlgorithms::HASH_RESULT *v19; // [rsp+48h] [rbp-59h]
  unsigned int v20[2]; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int16 *v21; // [rsp+58h] [rbp-49h]
  __int64 v22; // [rsp+60h] [rbp-41h]
  WCHAR v23[32]; // [rsp+70h] [rbp-31h] BYREF

  *(_QWORD *)v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  *a5 = 0LL;
  GetExeString(a3, a4, (__int64)a3, (__int64)v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v20);
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( a4[v9] );
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  v11 = -1LL;
  do
    ++v11;
  while ( a3[v11] );
  LODWORD(v18) = (_DWORD)v21;
  LODWORD(v17) = v9;
  v14 = HashAlgorithms::HashUserChoice(
          (HashAlgorithms *)a3,
          (const unsigned __int16 *)v11,
          (unsigned int)a2,
          (const unsigned __int16 *)v10,
          (unsigned int)a4,
          v17,
          v20[0],
          v18,
          (unsigned int)v23,
          v19);
  if ( v14 >= 0 )
  {
    do
      ++v8;
    while ( v23[v8] );
    v14 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v23, v8, v16, (char **)a5);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  return (unsigned int)v14;
}
