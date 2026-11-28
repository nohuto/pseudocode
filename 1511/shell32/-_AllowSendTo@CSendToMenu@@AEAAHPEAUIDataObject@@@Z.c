/*
 * XREFs of ?_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z @ 0x1804ABC5C
 * Callers:
 *     ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804AAF60 (-Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x1800B9170 (SHGetItemFromDataObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CSendToMenu::_AllowSendTo(CSendToMenu *this, struct IDataObject *a2)
{
  BOOL v2; // esi
  BOOL v4[2]; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( SHGetItemFromDataObject(a2, DOGIF_TRAVERSE_LINK, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_AssociationArray,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           v4) >= 0 )
    {
      v2 = (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *))(**(_QWORD **)v4 + 48LL))(
             *(_QWORD *)v4,
             17760256LL,
             L"NoSendTo") < 0;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
