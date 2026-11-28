/*
 * XREFs of ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802325B8
 * Callers:
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802305F0 (-GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CPCSettingsEnum@@UEAAJPEAI@Z @ 0x1802306C0 (-GetCount@CPCSettingsEnum@@UEAAJPEAI@Z.c)
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180231190 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180187FB4 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z @ 0x180230030 (-Add@-$CSimpleArray@I@ATL@@QEAAHAEAI@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x180232354 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CPCSettingsEnum::_EnsureIndexBase(__int64 a1, int a2, unsigned int a3)
{
  int ItemFilterState; // ebx
  unsigned int v7; // esi
  bool v8; // al
  _DWORD *v9; // r14
  __int64 v10; // rbx
  bool v11; // al
  bool v13; // [rsp+30h] [rbp-38h] BYREF
  struct IItem *v14; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-28h] BYREF

  ItemFilterState = CPCSettingsEnum::_EnsureCollection((CPCSettingsEnum *)a1);
  if ( ItemFilterState >= 0 )
  {
    ItemFilterState = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 72) + 48LL))(
                        *(_QWORD *)(a1 + 72),
                        &v15);
    if ( ItemFilterState >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 96);
      if ( a2 )
      {
        if ( a3 < v7 )
          return (unsigned int)ItemFilterState;
        v8 = 0;
      }
      else
      {
        v8 = *(_DWORD *)(a1 + 104) == *(_DWORD *)(a1 + 108);
      }
      if ( !v8 )
      {
        v9 = (_DWORD *)(a1 + 108);
        do
        {
          if ( *v9 >= *(_DWORD *)(a1 + 104) || a2 && a3 < v7 )
            break;
          v14 = 0LL;
          v10 = *(_QWORD *)(a1 + 72);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
          ItemFilterState = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v10 + 56LL))(
                              v10,
                              v15,
                              (unsigned int)*v9,
                              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                              &v14);
          if ( ItemFilterState >= 0 )
          {
            ItemFilterState = CPCSettingsEnum::_GetItemFilterState((CPCSettingsEnum *)a1, v14, &v13);
            if ( ItemFilterState >= 0 && !v13 )
            {
              if ( (unsigned int)ATL::CSimpleArray<unsigned int>::Add((char **)(a1 + 88), (_DWORD *)(a1 + 108)) )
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
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
          ++*v9;
        }
        while ( ItemFilterState >= 0 );
        if ( ItemFilterState >= 0 )
        {
          if ( a2 )
          {
            if ( a3 < v7 )
              return 0;
            v11 = 0;
          }
          else
          {
            v11 = *(_DWORD *)(a1 + 104) == *v9;
          }
          if ( !v11 )
            return (unsigned int)-2147024809;
          return 0;
        }
      }
    }
  }
  return (unsigned int)ItemFilterState;
}
