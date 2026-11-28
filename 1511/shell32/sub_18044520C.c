/*
 * XREFs of sub_18044520C @ 0x18044520C
 * Callers:
 *     ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1804423F0 (-OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_18044520C(__int64 a1)
{
  BOOL v1; // ebx
  BOOL pfRet; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v4[4]; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  (*(void (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a1 + 24LL))(
    a1,
    1LL,
    &PKEY_IsGroup,
    &propvarIn,
    v4);
  PropVariantToBoolean(&propvarIn, &pfRet);
  v1 = !pfRet;
  PropVariantClear(&propvarIn);
  return v1;
}
