/*
 * XREFs of ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x180444CF4
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800ECBF0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_GetTilePropsForItem(CListViewHost *this, struct IItem *a2, unsigned __int16 **a3)
{
  const PROPERTYKEY *v3; // rdi
  HRESULT v5; // ebx
  _BYTE v7[8]; // [rsp+30h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v3 = &PKEY_PropList_ExtendedTileInfo;
  if ( (*((_DWORD *)this + 89) & 0x2000000) == 0 )
    v3 = &PKEY_PropList_TileInfo;
  v5 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         v3,
         &propvar,
         v7);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
