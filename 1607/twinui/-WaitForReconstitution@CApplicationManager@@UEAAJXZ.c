/*
 * XREFs of ?WaitForReconstitution@CApplicationManager@@UEAAJXZ @ 0x18007B500
 * Callers:
 *     ?SubscribeToServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008B770 (-SubscribeToServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??$WaitOnAddressHelper@_N@@YAJPEA_N_NK@Z @ 0x1801A4B64 (--$WaitOnAddressHelper@_N@@YAJPEA_N_NK@Z.c)
 */

__int64 __fastcall CApplicationManager::WaitForReconstitution(CApplicationManager *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( BYTE4(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr) )
    WaitOnAddressHelper<bool>((char *)&CApplicationManagerUtility::g_pIAMGlobals[11].Ptr + 5);
  else
    return (unsigned int)-2147024884;
  return v1;
}
