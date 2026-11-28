/*
 * XREFs of WPP_SF_sSS @ 0x18005D408
 * Callers:
 *     SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x18000EB90 (SystemSettings--ShellMode--ShellModeToggleWnfCallback.c)
 *     ?SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x18000F5A0 (-SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x180103B94 (-CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PE.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18013A8DC (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18013ABE4 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x1802C0B4C (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sSS(
        TRACEHANDLE LoggerHandle,
        USHORT a2,
        const GUID *a3,
        const char *a4,
        const HSTRING__ *a5,
        const HSTRING__ *a6)
{
  __int64 v6; // r10
  __int64 v11; // rax
  __int64 v12; // rax
  const HSTRING__ *v13; // r8
  const HSTRING__ *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r10
  const char *v18; // rdx

  v6 = -1LL;
  if ( a6 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)a6 + v11) );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  v13 = &stru_1803445C0;
  v14 = &stru_1803445C0;
  if ( a6 )
    v14 = a6;
  if ( a5 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *((_WORD *)a5 + v15) );
    v16 = v15 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( a5 )
    v13 = a5;
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v17 = v6 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  v18 = "NULL";
  if ( a4 )
    v18 = a4;
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, v18, v17, v13, 2 * v16, v14, 2 * v12, 0LL);
}
