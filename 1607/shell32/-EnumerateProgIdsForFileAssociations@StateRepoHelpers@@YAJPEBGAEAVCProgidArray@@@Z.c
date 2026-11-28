/*
 * XREFs of ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18003C2C8
 * Callers:
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x18003CF00 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4D14 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@SA_NXZ @ 0x18003C32C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@SA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$QueueTask@V_lambda_551e773753f49e767f2abdcd71212b5a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_551e773753f49e767f2abdcd71212b5a_@@@Z @ 0x1802AAD34 (--$QueueTask@V_lambda_551e773753f49e767f2abdcd71212b5a_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?IsBannedFileExtension@StateRepoHelpers@@YA_NPEBG@Z @ 0x1802ACCBC (-IsBannedFileExtension@StateRepoHelpers@@YA_NPEBG@Z.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForFileAssociations(
        StateRepoHelpers *this,
        const unsigned __int16 *a2,
        struct CProgidArray *a3)
{
  const unsigned __int16 *v4; // rdx
  __int64 v5; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14[2]; // [rsp+20h] [rbp-38h] BYREF
  StateRepoHelpers **v15; // [rsp+28h] [rbp-30h]
  const unsigned __int16 *v16; // [rsp+30h] [rbp-28h]
  StateRepoHelpers *v17; // [rsp+38h] [rbp-20h] BYREF
  char *v18; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v17 = this;
  if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_StateRepoFileLookup>::__private_IsEnabled(this, a2, a3) )
  {
    v5 = 331LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)0x80070483LL,
      v14[0]);
    return 2147943555LL;
  }
  if ( StateRepoHelpers::IsBannedFileExtension(v17, v4) )
  {
    v5 = 334LL;
    goto LABEL_3;
  }
  LODWORD(v18) = -2147023741;
  *(_QWORD *)v14 = &v18;
  v16 = a2;
  v15 = &v17;
  v10 = Windows::Internal::ComTaskPool::QueueTask<_lambda_551e773753f49e767f2abdcd71212b5a_>(v8, v7, v9, v14);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 350LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)v12,
      v14[0]);
    return v11;
  }
  v11 = (unsigned int)v18;
  if ( (int)v18 < 0 )
  {
    v12 = (unsigned int)v18;
    v13 = 351LL;
    goto LABEL_10;
  }
  return v11;
}
