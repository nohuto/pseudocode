/*
 * XREFs of ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1802ABF38
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4A24 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$QueueTask@V_lambda_16648e02dc33f55ae915fb25852ec5bb_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_16648e02dc33f55ae915fb25852ec5bb_@@@Z @ 0x1802AAC9C (--$QueueTask@V_lambda_16648e02dc33f55ae915fb25852ec5bb_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$binary_search@PEBQEBGPEBGVStringCompare@StateRepoHelpers@@@utl@@YA_NPEBQEBG0AEBQEBGVStringCompare@StateRepoHelpers@@@Z @ 0x1802AB290 (--$binary_search@PEBQEBGPEBGVStringCompare@StateRepoHelpers@@@utl@@YA_NPEBQEBG0AEBQEBGVStringCom.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForUriAssociations(
        const WCHAR *this,
        const unsigned __int16 *a2,
        struct CProgidArray *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  _QWORD v9[3]; // [rsp+28h] [rbp-38h] BYREF
  LPCWSTR v10; // [rsp+40h] [rbp-20h] BYREF
  const WCHAR *v11; // [rsp+48h] [rbp-18h] BYREF
  char *v12; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v11 = this;
  v10 = this;
  if ( this
    && utl::binary_search<unsigned short const * const *,unsigned short const *,StateRepoHelpers::StringCompare>(
         (LPCWSTR *)&StateRepoHelpers::s_rgwszSystemReservedProtocols,
         (LPCWSTR *)&off_1805AFF50,
         &v10) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)0x80070483LL);
    return 2147943555LL;
  }
  LODWORD(v12) = -2147023741;
  v9[0] = &v12;
  v9[2] = a2;
  v9[1] = &v11;
  v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_16648e02dc33f55ae915fb25852ec5bb_>(
         (__int64)this,
         (__int64)a2,
         (__int64)a3,
         (__int64)v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 305LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)v7);
    return v6;
  }
  v6 = (unsigned int)v12;
  if ( (int)v12 < 0 )
  {
    v7 = (unsigned int)v12;
    v8 = 306LL;
    goto LABEL_8;
  }
  return v6;
}
