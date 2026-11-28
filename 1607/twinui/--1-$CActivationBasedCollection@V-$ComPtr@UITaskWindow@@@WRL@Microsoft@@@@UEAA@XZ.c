/*
 * XREFs of ??1?$CActivationBasedCollection@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@UEAA@XZ @ 0x180298D0C
 * Callers:
 *     ??_G?$CActivationBasedCollection@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@UEAAPEAXI@Z @ 0x180298DA0 (--_G-$CActivationBasedCollection@V-$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@UEAAPEAXI@Z.c)
 *     ??_ECCharmsWindowManager@@MEAAPEAXI@Z @ 0x180298E30 (--_ECCharmsWindowManager@@MEAAPEAXI@Z.c)
 *     _CCharmsWindowManager::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x180298ECC (_CCharmsWindowManager--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180273654 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CActivationBasedCollection<Microsoft::WRL::ComPtr<ITaskWindow>>::~CActivationBasedCollection<Microsoft::WRL::ComPtr<ITaskWindow>>(
        _QWORD *a1)
{
  LPVOID *v1; // rbx
  unsigned __int64 v2; // rdi

  *a1 = &CActivationBasedCollection<Microsoft::WRL::ComPtr<ITaskWindow>>::`vftable';
  v1 = (LPVOID *)(a1 + 1);
  if ( a1[1] )
  {
    v2 = 0LL;
    if ( a1[2] )
    {
      do
        IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)*v1 + v2++);
      while ( v2 < (unsigned __int64)v1[1] );
    }
    CoTaskMemFree(*v1);
    *v1 = 0LL;
  }
  v1[1] = 0LL;
  v1[3] = 0LL;
}
