/*
 * XREFs of WPP_SF_sqSS @ 0x180132534
 * Callers:
 *     ?UpdateAvailableLanguagesEnumerationData@CLanguageLogicSingleton@@QEAA_NPEBG0PEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@PEAVCSettingBase@45@@Z @ 0x18012BCC0 (-UpdateAvailableLanguagesEnumerationData@CLanguageLogicSingleton@@QEAA_NPEBG0PEAVCCallback@-$CSi.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x18013B300 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sqSS(
        TRACEHANDLE LoggerHandle,
        USHORT a2,
        const GUID *a3,
        const char *a4,
        char a5,
        const HSTRING__ *a6,
        const HSTRING__ *a7)
{
  __int64 v7; // r10
  __int64 v12; // rax
  __int64 v13; // rax
  const HSTRING__ *v14; // r8
  const HSTRING__ *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r10
  const char *v19; // rdx

  v7 = -1LL;
  if ( a7 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *((_WORD *)a7 + v12) );
    v13 = v12 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  v14 = &stru_1803445C0;
  v15 = &stru_1803445C0;
  if ( a7 )
    v15 = a7;
  if ( a6 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( *((_WORD *)a6 + v16) );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( a6 )
    v14 = a6;
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v18 = v7 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  v19 = "NULL";
  if ( a4 )
    v19 = a4;
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, v19, v18, &a5, 8LL, v14, 2 * v17, v15, 2 * v13, 0LL);
}
