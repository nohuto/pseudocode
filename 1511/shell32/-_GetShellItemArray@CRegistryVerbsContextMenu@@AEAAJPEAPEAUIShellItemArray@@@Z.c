/*
 * XREFs of ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18007D9D8
 * Callers:
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800149F8 (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007C870 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18007D018 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x18007D560 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x18007D958 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x180359448 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x18035993C (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetShellItemArray(
        CRegistryVerbsContextMenu *this,
        struct IShellItemArray **a2)
{
  struct IShellItemArray **v2; // rdi
  int v4; // esi
  struct IShellItemArray *v5; // rdi

  *a2 = 0LL;
  v2 = (struct IShellItemArray **)((char *)this + 96);
  if ( *((_QWORD *)this + 12) )
  {
    v4 = 0;
  }
  else
  {
    v4 = STORAGE_SHCreateShellItemArrayFromDataObject(
           *((_QWORD *)this + 11),
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           v2);
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  v5 = *v2;
  *a2 = v5;
  ((void (__fastcall *)(struct IShellItemArray *))v5->lpVtbl->AddRef)(v5);
  return (unsigned int)v4;
}
