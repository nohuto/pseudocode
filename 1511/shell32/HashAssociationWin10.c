/*
 * XREFs of HashAssociationWin10 @ 0x18052B424
 * Callers:
 *     HashAssociation @ 0x1800DF330 (HashAssociation.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     IsBrowserExtension @ 0x1800D4210 (IsBrowserExtension.c)
 *     ?GetShellOpenCommandExe@CQuerySourceForHKCR@@QEBAJPEAPEAG@Z @ 0x1800DE50C (-GetShellOpenCommandExe@CQuerySourceForHKCR@@QEBAJPEAPEAG@Z.c)
 *     ?Initialize@CQuerySourceForHKCR@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1800DE544 (-Initialize@CQuerySourceForHKCR@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ??1CQuerySourceForHKCR@@QEAA@XZ @ 0x1800DE574 (--1CQuerySourceForHKCR@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E2338 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z @ 0x1805D5D68 (-HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z.c)
 */

__int64 __fastcall HashAssociationWin10(__int64 a1, __int64 a2, WCHAR *a3, const unsigned __int16 *a4, char **a5)
{
  HKEY v8; // rdx
  unsigned __int64 v9; // rbx
  __int64 v10; // r10
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  __int64 v17; // [rsp+20h] [rbp-91h]
  unsigned __int16 *v18; // [rsp+28h] [rbp-89h]
  unsigned __int16 *v19; // [rsp+38h] [rbp-79h]
  struct HashAlgorithms::HASH_RESULT *v20; // [rsp+48h] [rbp-69h]
  unsigned __int16 *v21; // [rsp+50h] [rbp-61h] BYREF
  unsigned __int16 *v22; // [rsp+58h] [rbp-59h]
  __int64 v23; // [rsp+60h] [rbp-51h]
  __int128 v24; // [rsp+68h] [rbp-49h] BYREF
  __int64 v25; // [rsp+78h] [rbp-39h]
  WCHAR v26[32]; // [rsp+80h] [rbp-31h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  *a5 = 0LL;
  v9 = -1LL;
  if ( IsBrowserExtension(a3) )
  {
    v25 = 0LL;
    v24 = 0LL;
    if ( (int)CQuerySourceForHKCR::Initialize((CQuerySourceForHKCR *)&v24, v8, a4) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = (unsigned __int16 *)-1LL;
      v23 = -1LL;
      CQuerySourceForHKCR::GetShellOpenCommandExe((struct IQuerySource **)&v24, &v21);
    }
    CQuerySourceForHKCR::~CQuerySourceForHKCR((CQuerySourceForHKCR *)&v24);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v21);
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)(a2 + 2 * v11) );
  v12 = -1LL;
  do
    ++v12;
  while ( a3[v12] );
  LODWORD(v19) = (_DWORD)v22;
  LODWORD(v18) = v10;
  v15 = HashAlgorithms::HashUserChoice(
          (HashAlgorithms *)a3,
          (const unsigned __int16 *)v12,
          a2,
          (const unsigned __int16 *)v11,
          (unsigned int)a4,
          v18,
          (unsigned int)v21,
          v19,
          (unsigned int)v26,
          v20);
  if ( v15 >= 0 )
  {
    do
      ++v9;
    while ( v26[v9] );
    v15 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v26, v9, v17, a5);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return (unsigned int)v15;
}
