/*
 * XREFs of ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180021930
 * Callers:
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180039EF0 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x180021284 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x180021650 (-_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180021D70 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsEnum::Next(CPCSettingsEnum *this, int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  struct _ITEMID_CHILD *v4; // rbx
  int v8; // eax
  int CurrentItem; // edi
  unsigned int v10; // eax
  unsigned int v11; // ecx
  struct _ITEMID_CHILD *v12; // rax
  struct _ITEMID_CHILD *v14; // [rsp+20h] [rbp-48h] BYREF
  struct IItem *v15; // [rsp+28h] [rbp-40h] BYREF

  v4 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return (unsigned int)-2147024809;
  *a3 = 0LL;
  v8 = CPCSettingsEnum::_EnsureIndexBase((__int64)this, 1, *((_DWORD *)this + 20));
  CurrentItem = v8;
  if ( v8 == -2147024809 )
    return 1;
  if ( !v8 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
    CurrentItem = CPCSettingsEnum::_GetCurrentItem(this, *((_DWORD *)this + 20), &v15);
    if ( CurrentItem < 0 )
    {
LABEL_13:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
      return (unsigned int)CurrentItem;
    }
    v14 = 0LL;
    CurrentItem = CPCSettingsFolder::s_CreatePCSettingsPidl(v15, &v14);
    if ( CurrentItem >= 0 )
    {
      if ( a4 )
        *a4 = 1;
      v10 = *((_DWORD *)this + 20);
      v11 = v10 + 1;
      if ( v10 + 1 >= v10 )
      {
        v12 = v14;
        CurrentItem = 0;
        *((_DWORD *)this + 20) = v11;
        *a3 = v12;
LABEL_12:
        CoTaskMemFree(v4);
        goto LABEL_13;
      }
      *((_DWORD *)this + 20) = -1;
      CurrentItem = -2147024362;
    }
    v4 = v14;
    goto LABEL_12;
  }
  return (unsigned int)CurrentItem;
}
