/*
 * XREFs of ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x180412480
 * Callers:
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x180412524 (-UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x1800A08A0 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800A14A8 (-_SaveExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800A1B84 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CProperTreeHost::UpdateSetting(__int64 a1, int a2)
{
  int v3; // ebx
  int v4; // edx
  struct IShellItem **v5; // rbp

  if ( *(_BYTE *)(a1 + 42) )
  {
    v3 = -2147467263;
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        CProperTreeHost::_OnNavigate((CProperTreeHost *)(a1 - 376));
        return 0;
      }
    }
    else
    {
      v5 = (struct IShellItem **)(a1 - 376);
      CProperTreeHost::_SaveExpandedState((CProperTreeHost *)(a1 - 376));
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 112));
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32));
      if ( v3 >= 0 )
      {
        *(_BYTE *)(a1 + 42) = 0;
        CProperTreeHost::_EnsureRootsInitialized(v5);
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
