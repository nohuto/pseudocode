/*
 * XREFs of ??1?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@UEAA@XZ @ 0x180296D24
 * Callers:
 *     _CClassicWindowManager::CClassicWindowManager_::_1_::dtor$3 @ 0x1801F682C (_CClassicWindowManager--CClassicWindowManager_--_1_--dtor$3.c)
 *     ??1CClassicWindowActivationBasedCollection@@UEAA@XZ @ 0x180296EC0 (--1CClassicWindowActivationBasedCollection@@UEAA@XZ.c)
 *     ??1CClassicWindowManager@@MEAA@XZ @ 0x180296ECC (--1CClassicWindowManager@@MEAA@XZ.c)
 *     _CClassicWindowManager::_CClassicWindowManager_::_1_::dtor$3 @ 0x180296FFC (_CClassicWindowManager--_CClassicWindowManager_--_1_--dtor$3.c)
 *     _CClassicWindowManager::_CClassicWindowManager_::_1_::dtor$6 @ 0x180297035 (_CClassicWindowManager--_CClassicWindowManager_--_1_--dtor$6.c)
 *     ??_ECClassicWindowActivationBasedCollection@@UEAAPEAXI@Z @ 0x1802971E0 (--_ECClassicWindowActivationBasedCollection@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::~CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>(
        _QWORD *a1)
{
  LPVOID *v1; // rbx
  unsigned __int64 v2; // rdi

  *a1 = &CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::`vftable';
  v1 = (LPVOID *)(a1 + 1);
  if ( a1[1] )
  {
    v2 = 0LL;
    if ( a1[2] )
    {
      do
        Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)*v1 + v2++);
      while ( v2 < (unsigned __int64)v1[1] );
    }
    CoTaskMemFree(*v1);
    *v1 = 0LL;
  }
  v1[1] = 0LL;
  v1[3] = 0LL;
}
