/*
 * XREFs of ?FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@System@Windows@@@Z @ 0x180192B58
 * Callers:
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180192ADC (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@SA_NXZ @ 0x18003C32C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@SA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_c4e5d7540a7938a820f41567a5361e96_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_c4e5d7540a7938a820f41567a5361e96_@@@Z @ 0x180192C28 (--$QueueTask@V_lambda_c4e5d7540a7938a820f41567a5361e96_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IsBannedFileExtension@StateRepoHelpers@@YA_NPEBG@Z @ 0x1802ACCBC (-IsBannedFileExtension@StateRepoHelpers@@YA_NPEBG@Z.c)
 */

__int64 __fastcall StateRepoHelpers::FindExtensionInfoByProgId(
        const WCHAR *this,
        StateRepoHelpers *a2,
        const unsigned __int16 *a3,
        struct Windows::System::Internal::Launch::IExtensionInfo **a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  const unsigned __int16 *v12; // rdx
  _QWORD v13[4]; // [rsp+20h] [rbp-40h] BYREF
  StateRepoHelpers *v14; // [rsp+40h] [rbp-20h] BYREF
  StateRepoHelpers *v15; // [rsp+48h] [rbp-18h] BYREF
  char *v16; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  const unsigned __int16 *v18; // [rsp+80h] [rbp+20h] BYREF

  v18 = a3;
  v14 = (StateRepoHelpers *)this;
  v15 = a2;
  if ( a2 && *(_WORD *)a2 == 46 )
  {
    if ( !wil::Feature<__WilFeatureTraits_Feature_StateRepoFileLookup>::__private_IsEnabled() )
    {
      v7 = -2147023741;
      v9 = 361LL;
      goto LABEL_7;
    }
    if ( StateRepoHelpers::IsBannedFileExtension(v15, v12) )
    {
      v7 = -2147023741;
      v9 = 362LL;
      goto LABEL_7;
    }
    this = (const WCHAR *)v14;
  }
  v7 = -2147023741;
  if ( StrStrIW(this, L"AppX") != (PWSTR)v14 )
  {
    v9 = 368LL;
    goto LABEL_7;
  }
  LODWORD(v16) = -2147023741;
  v13[0] = &v16;
  v13[1] = &v14;
  v13[2] = &v15;
  v13[3] = &v18;
  v8 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *))Windows::Internal::ComTaskPool::QueueTask<_lambda_c4e5d7540a7938a820f41567a5361e96_>)(
         v5,
         v4,
         v6,
         v13);
  v7 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v9 = 387LL;
    goto LABEL_8;
  }
  v7 = (unsigned int)v16;
  if ( (int)v16 < 0 )
  {
    v9 = 388LL;
LABEL_7:
    v10 = v7;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)v10);
  }
  return v7;
}
