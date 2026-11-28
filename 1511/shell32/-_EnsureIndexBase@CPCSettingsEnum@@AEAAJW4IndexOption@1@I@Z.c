/*
 * XREFs of ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x180021284
 * Callers:
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180021930 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18027E3D0 (-GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CPCSettingsEnum@@UEAAJPEAI@Z @ 0x18027E490 (-GetCount@CPCSettingsEnum@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180020EE8 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18002185C (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z @ 0x180021F54 (-Add@-$CSimpleArray@I@ATL@@QEAAHAEAI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsEnum::_EnsureIndexBase(__int64 a1, int a2, unsigned int a3)
{
  int ItemFilterState; // ebx
  unsigned int v7; // ebp
  _DWORD *v8; // r14
  __int64 v9; // rdi
  bool v11; // [rsp+30h] [rbp-48h] BYREF
  struct IItem *v12; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-38h] BYREF

  ItemFilterState = CPCSettingsEnum::_EnsureCollection((CPCSettingsEnum *)a1);
  if ( ItemFilterState >= 0 )
  {
    ItemFilterState = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 72) + 48LL))(
                        *(_QWORD *)(a1 + 72),
                        &v13);
    if ( ItemFilterState >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 96);
      if ( a2 )
      {
        if ( a3 < v7 )
          return (unsigned int)ItemFilterState;
      }
      else if ( *(_DWORD *)(a1 + 104) == *(_DWORD *)(a1 + 108) )
      {
        return (unsigned int)ItemFilterState;
      }
      v8 = (_DWORD *)(a1 + 108);
      do
      {
        if ( *v8 >= *(_DWORD *)(a1 + 104) || a2 && a3 < v7 )
          break;
        v12 = 0LL;
        v9 = *(_QWORD *)(a1 + 72);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
        ItemFilterState = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v9 + 56LL))(
                            v9,
                            v13,
                            (unsigned int)*v8,
                            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                            &v12);
        if ( ItemFilterState >= 0 )
        {
          ItemFilterState = CPCSettingsEnum::_GetItemFilterState((CPCSettingsEnum *)a1, v12, &v11);
          if ( ItemFilterState >= 0 && !v11 )
          {
            if ( (unsigned int)ATL::CSimpleArray<unsigned int>::Add(a1 + 88, a1 + 108) )
            {
              ItemFilterState = 0;
              ++v7;
            }
            else
            {
              ItemFilterState = -2147024882;
            }
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
        ++*v8;
      }
      while ( ItemFilterState >= 0 );
      if ( ItemFilterState >= 0 )
      {
        if ( a2 )
        {
          if ( a3 < v7 )
            return 0;
        }
        else if ( *(_DWORD *)(a1 + 104) == *v8 )
        {
          return 0;
        }
        return (unsigned int)-2147024809;
      }
    }
  }
  return (unsigned int)ItemFilterState;
}
