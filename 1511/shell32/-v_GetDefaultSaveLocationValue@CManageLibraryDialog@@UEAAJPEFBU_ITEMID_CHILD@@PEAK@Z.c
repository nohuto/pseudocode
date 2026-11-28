/*
 * XREFs of ?v_GetDefaultSaveLocationValue@CManageLibraryDialog@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18041AD60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CManageLibraryDialog::v_GetDefaultSaveLocationValue(
        CManageLibraryDialog *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3)
{
  int v4; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 41) + 160LL))(
         *((_QWORD *)this + 41),
         a2,
         &PKEY_DefaultSaveLocationDisplay,
         &propvarIn);
  if ( v4 >= 0 )
  {
    PropVariantToUInt32(&propvarIn, a3);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v4;
}
