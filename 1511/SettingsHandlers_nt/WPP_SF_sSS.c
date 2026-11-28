/*
 * XREFs of WPP_SF_sSS @ 0x180027FC0
 * Callers:
 *     SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x1800046E0 (SystemSettings--ShellMode--ShellModeToggleWnfCallback.c)
 *     ?SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x180004C90 (-SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CreateInstance@CConnectionVPNItemSetting@DataModel@SystemSettings@@SAJPEBG0AEBU_GUID@@_NPEAPEAV123@@Z @ 0x180066714 (-CreateInstance@CConnectionVPNItemSetting@DataModel@SystemSettings@@SAJPEBG0AEBU_GUID@@_NPEAPEAV.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18012D5D8 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18012D8F8 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x18024F6AC (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sSS(
        TRACEHANDLE LoggerHandle,
        USHORT a2,
        const GUID *a3,
        const char *a4,
        const wchar_t *a5,
        const wchar_t *a6)
{
  __int64 v6; // r10
  __int64 v11; // r11
  __int64 v12; // r9
  __int64 v13; // rcx
  const wchar_t *v14; // rdx
  const wchar_t *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r10
  const char *v18; // rax

  v6 = -1LL;
  v11 = 14LL;
  if ( a6 )
  {
    if ( *a6 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a6[v13] );
      v12 = 2 * v13 + 2;
    }
    else
    {
      v12 = 14LL;
    }
  }
  else
  {
    v12 = 10LL;
  }
  v14 = L"<NULL>";
  if ( a6 )
  {
    v15 = L"<NULL>";
    if ( *a6 )
      v15 = a6;
  }
  else
  {
    v15 = (const wchar_t *)L"NULL";
  }
  if ( a5 )
  {
    if ( *a5 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a5[v16] );
      v11 = 2 * v16 + 2;
    }
  }
  else
  {
    v11 = 10LL;
  }
  if ( a5 )
  {
    if ( *a5 )
      v14 = a5;
  }
  else
  {
    v14 = (const wchar_t *)L"NULL";
  }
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
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, v18, v17, v14, v11, v15, v12, 0LL);
}
