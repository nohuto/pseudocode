/*
 * XREFs of ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAPEAG@Z @ 0x1802D9A98
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1802D6580 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18027C260 (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1802D969C (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
        CBrokeredLauncher::CLaunchHelper *this,
        __int64 a2,
        const unsigned __int16 *a3,
        enum CBrokeredLauncher::CLaunchHelper::AssocStatus *a4,
        unsigned __int16 **a5)
{
  unsigned __int16 **v8; // rsi
  const struct _GUID *v9; // rdx
  int AssocStatus; // ebx

  v8 = a5;
  *a5 = 0LL;
  a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  AssocStatus = AssocCreateAndInit(a3, v9, (void **)&a5);
  if ( AssocStatus >= 0 )
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
                    this,
                    1,
                    (struct IAssociationArray *)a5,
                    a3,
                    0LL,
                    a4,
                    v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)AssocStatus;
}
