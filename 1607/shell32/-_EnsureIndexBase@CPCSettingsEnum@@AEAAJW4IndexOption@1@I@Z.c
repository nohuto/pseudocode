/*
 * XREFs of ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18000A698
 * Callers:
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18000ACF0 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802DE320 (-GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CPCSettingsEnum@@UEAAJPEAI@Z @ 0x1802DE3D0 (-GetCount@CPCSettingsEnum@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z @ 0x18000A28C (-Add@-$CSimpleArray@I@ATL@@QEAAHAEAI@Z.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x18000A440 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18000AC1C (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsEnum::_EnsureIndexBase(__int64 a1, int a2, unsigned int a3)
{
  int ItemFilterState; // ebx
  unsigned int v7; // esi
  _DWORD *v8; // r14
  __int64 v9; // rbx
  bool v11; // [rsp+30h] [rbp-38h] BYREF
  struct IItem *v12; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-28h] BYREF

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
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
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
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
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
