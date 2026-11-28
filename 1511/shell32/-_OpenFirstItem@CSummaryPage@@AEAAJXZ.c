/*
 * XREFs of ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x1803A7238
 * Callers:
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1803A5260 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?ShowAsRemovePropertiesDialog@CSummaryPage@@QEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIPropertyStore@@W4SRPD_FLAGS@@@Z @ 0x1803A5F60 (-ShowAsRemovePropertiesDialog@CSummaryPage@@QEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIPropertyS.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180014A64 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetBool @ 0x1801163B8 (IPropertyStore_GetBool.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSummaryPage::_OpenFirstItem(CSummaryPage *this)
{
  struct IShellItemArray **v1; // r14
  int ItemAt; // esi
  __int64 *v5; // [rsp+20h] [rbp-38h] BYREF
  void *v6; // [rsp+28h] [rbp-30h] BYREF

  v1 = (struct IShellItemArray **)((char *)this + 64);
  if ( *((_QWORD *)this + 8)
    || (ItemAt = STORAGE_SHCreateShellItemArrayFromDataObject(
                   *((_QWORD *)this + 6),
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   v1),
        ItemAt >= 0) )
  {
    ((void (__fastcall *)(struct IShellItemArray *, char *))(*v1)->lpVtbl->GetCount)(*v1, (char *)this + 72);
    ItemAt = IShellItemArray_GetItemAt(*v1, 0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6);
    if ( ItemAt >= 0 )
    {
      ItemAt = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 **))(*(_QWORD *)v6 + 64LL))(
                 v6,
                 2147483650LL,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v5);
      if ( ItemAt < 0 )
        ItemAt = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 **))(*(_QWORD *)v6 + 64LL))(
                   v6,
                   64LL,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v5);
      else
        *((_DWORD *)this + 24) = 1;
      if ( ItemAt >= 0 )
      {
        if ( *((_DWORD *)this + 11) == 1 )
          IPropertyStore_GetBool(v5, (__int64)&PKEY_DRM_IsProtected, (BOOL *)this + 25);
        else
          *((_DWORD *)this + 24) = 0;
        (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)ItemAt;
}
