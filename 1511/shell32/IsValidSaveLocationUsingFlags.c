/*
 * XREFs of IsValidSaveLocationUsingFlags @ 0x1804DFB84
 * Callers:
 *     ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x1804DEB64 (-_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     ?_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ @ 0x1804E262C (-_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CanEnumerateItem @ 0x1804DEC40 (CanEnumerateItem.c)
 *     CanWriteToFolderItem @ 0x1804DED84 (CanWriteToFolderItem.c)
 */

__int64 __fastcall IsValidSaveLocationUsingFlags(__int64 *a1, int a2)
{
  unsigned int v4; // esi
  BOOL v6[2]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  v4 = -2144927230;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, BOOL *))(*a1 + 24))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
         v6) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 16LL))(*(_QWORD *)v6);
  }
  else if ( (*(int (__fastcall **)(__int64 *, __int64, int *))(*a1 + 48))(a1, 537133064LL, &v7) >= 0
         && (v7 & 0x20000008) == 0x20000008 )
  {
    v4 = -2144927229;
    if ( (v7 & 0x40000) == 0 )
    {
      v4 = -2144927228;
      if ( (unsigned int)CanEnumerateItem((__int64)a1) )
      {
        v4 = 0;
        if ( a2 == 2 && !(unsigned int)CanWriteToFolderItem(a1) )
          return (unsigned int)-2144927229;
      }
    }
  }
  return v4;
}
