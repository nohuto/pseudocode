/*
 * XREFs of ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x1801D7C5C
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801D5BA4 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsSearchHome@@YAHPEAUIShellItem@@@Z @ 0x1801D67C0 (-IsSearchHome@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall _IsScopeSearchHome(IScope *pscope)
{
  unsigned int v1; // ebx
  unsigned int cItems; // [rsp+50h] [rbp+18h] BYREF
  IObjectCollection *poc; // [rsp+58h] [rbp+20h] BYREF
  IShellItem *psi; // [rsp+60h] [rbp+28h] BYREF
  IScopeItem *psci; // [rsp+68h] [rbp+30h] BYREF

  v1 = 0;
  if ( pscope && pscope->Flatten(pscope, SF_DEFAULT, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&poc) >= 0 )
  {
    if ( poc->GetCount(poc, &cItems) >= 0
      && cItems == 1
      && poc->GetAt(poc, 0, &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0, (void **)&psci) >= 0 )
    {
      if ( psci->GetShellItem(psci, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&psi) >= 0 )
      {
        v1 = IsSearchHome(psi);
        psi->Release(psi);
      }
      psci->Release(psci);
    }
    poc->Release(poc);
  }
  return v1;
}
