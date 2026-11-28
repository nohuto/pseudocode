/*
 * XREFs of WPP_SF_dSS @ 0x180064C0C
 * Callers:
 *     ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800602AC (-GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV-$AgileObservableVec.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_dSS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        int a4,
        const HSTRING__ *a5,
        const HSTRING__ *a6)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  const HSTRING__ *v10; // r9
  const HSTRING__ *v11; // r8
  __int64 v12; // rcx
  int v14; // [rsp+88h] [rbp+20h] BYREF

  v14 = a4;
  v7 = -1LL;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)a6 + v8) );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = &stru_1803445C0;
  v11 = &stru_1803445C0;
  if ( a6 )
    v11 = a6;
  if ( a5 )
  {
    do
      ++v7;
    while ( *((_WORD *)a5 + v7) );
    v12 = v7 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( a5 )
    v10 = a5;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_27ddc4f04a11302b466da77f0b7ec054_Traceguids,
           0x20u,
           &v14,
           4LL,
           v10,
           2 * v12,
           v11,
           2 * v9,
           0LL);
}
