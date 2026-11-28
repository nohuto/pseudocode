/*
 * XREFs of ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801D321C
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801CF95C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180190CDC (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801D2D80 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
        CBrokeredLauncher::CLaunchHelper *this,
        bool pszAssociation,
        const wchar_t *pAssocStatus,
        CBrokeredLauncher::CLaunchHelper::AssocStatus *ppszProgId,
        wchar_t **fFileLaunch)
{
  wchar_t **v8; // rsi
  IQueryAssociations *v9; // rdx
  int AssocStatus; // ebx

  v8 = fFileLaunch;
  *fFileLaunch = 0LL;
  fFileLaunch = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fFileLaunch);
  AssocStatus = AssocCreateAndInit(pAssocStatus, v9, (void **)&fFileLaunch);
  if ( AssocStatus >= 0 )
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
                    this,
                    1,
                    (IAssociationArray *)fFileLaunch,
                    pAssocStatus,
                    0LL,
                    ppszProgId,
                    v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fFileLaunch);
  return (unsigned int)AssocStatus;
}
