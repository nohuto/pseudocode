/*
 * XREFs of ?Initialize@?$SimpleKeyValuePair@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@3456@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBQEAUHSTRING__@@AEBI@Z @ 0x1800DFD38
 * Callers:
 *     ?Make@?$SimpleKeyValuePair@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@3456@$0A@@Internal@Collections@Foundation@Windows@@SAJAEBQEAUHSTRING__@@AEBIPEAPEAV12345@@Z @ 0x1800E0514 (-Make@-$SimpleKeyValuePair@PEAUHSTRING__@@IU-$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Col.c)
 * Callees:
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180020160 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1800DC384 (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleKeyValuePair<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,0>::Initialize(
        __int64 a1,
        HSTRING *a2,
        int *a3)
{
  unsigned __int32 v5; // ebx
  int v6; // edx
  HSTRING v7; // r8
  HSTRING v9[3]; // [rsp+20h] [rbp-18h] BYREF
  HRESULT v10; // [rsp+58h] [rbp+20h] BYREF

  v9[1] = (HSTRING)-2LL;
  v10 = 0;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    v9,
    a2,
    &v10);
  v5 = v10;
  if ( v10 >= 0 )
  {
    v6 = *a3;
    v5 = 0;
    v7 = *(HSTRING *)(a1 + 32);
    *(HSTRING *)(a1 + 32) = v9[0];
    v9[0] = v7;
    *(_DWORD *)(a1 + 40) = v6;
  }
  SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(v9);
  return v5;
}
