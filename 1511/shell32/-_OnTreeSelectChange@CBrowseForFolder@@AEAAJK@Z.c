/*
 * XREFs of ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x180292364
 * Callers:
 *     ?OnSelectionChanged@CBrowseForFolder@@UEAAJPEAUIShellItemArray@@@Z @ 0x18028F6F0 (-OnSelectionChanged@CBrowseForFolder@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180290DF0 (-_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180291190 (-_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?_OnOK@CBrowseForFolder@@AEAAHXZ @ 0x180291AF8 (-_OnOK@CBrowseForFolder@@AEAAHXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x180291BD0 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnTreeSelectChange(CBrowseForFolder *this, char a2)
{
  __int64 v2; // rdi
  int v3; // esi
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 4);
  v3 = 0;
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 104LL))(v2, &v8);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &punk);
      if ( v3 >= 0 )
      {
        v3 = CBrowseForFolder::_OnPidlNavigation(this, punk, a2 | 1u);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v3;
}
