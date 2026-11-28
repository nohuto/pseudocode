/*
 * XREFs of ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x180133540
 * Callers:
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801333EC (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsItemUnderLibrary @ 0x1804FEA60 (IsItemUnderLibrary.c)
 */

__int64 __fastcall CACLIShellFolder::_GetEnumerationFlagsForItem(CACLIShellFolder *this, struct IShellItem *a2)
{
  unsigned int v3; // esi
  BOOL v5[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-30h] BYREF

  v3 = (*((_DWORD *)this + 158) != 0 ? 0x80 : 0) | 0x2060;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v5 + 200LL))(*(_QWORD *)v5, v6) >= 0
      && (unsigned int)operator==((__int64)v6, (__int64)&PKEY_Null)
      && (unsigned int)IsItemUnderLibrary(a2) )
    {
      v3 &= ~0x2000u;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 16LL))(*(_QWORD *)v5);
  }
  return v3;
}
