/*
 * XREFs of WPP_SF_sqSSS @ 0x1800ADB74
 * Callers:
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800AD8AC (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sqSSS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        const HSTRING__ *a6,
        const HSTRING__ *a7,
        const HSTRING__ *a8)
{
  __int64 v8; // r10
  __int64 v11; // rax
  __int64 v12; // rax
  const HSTRING__ *v13; // r9
  const HSTRING__ *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  const HSTRING__ *v17; // r11
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r10
  const char *v21; // r8

  v8 = -1LL;
  if ( a8 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)a8 + v11) );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  v13 = &stru_1803445C0;
  v14 = &stru_1803445C0;
  if ( a8 )
    v14 = a8;
  if ( a7 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *((_WORD *)a7 + v15) );
    v16 = v15 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  v17 = &stru_1803445C0;
  if ( a7 )
    v17 = a7;
  if ( a6 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( *((_WORD *)a6 + v18) );
    v19 = v18 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( a6 )
    v13 = a6;
  if ( a4 )
  {
    do
      ++v8;
    while ( a4[v8] );
    v20 = v8 + 1;
  }
  else
  {
    v20 = 5LL;
  }
  v21 = "NULL";
  if ( a4 )
    v21 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_eb8af95bd5f5325221e21be2aec666e0_Traceguids,
           0xAu,
           v21,
           v20,
           &a5,
           8LL,
           v13,
           2 * v19,
           v17,
           2 * v16,
           v14,
           2 * v12,
           0LL);
}
