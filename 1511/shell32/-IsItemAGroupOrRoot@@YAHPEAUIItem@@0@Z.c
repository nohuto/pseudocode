/*
 * XREFs of ?IsItemAGroupOrRoot@@YAHPEAUIItem@@0@Z @ 0x1802ACD04
 * Callers:
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802AD390 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsItemAGroupOrRoot(struct IItem *a1, struct IItem *a2)
{
  BOOL pfRet; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v4[4]; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  pfRet = 0;
  memset(&propvarIn, 0, sizeof(propvarIn));
  (*(void (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a1 + 24LL))(
    a1,
    1LL,
    &PKEY_IsGroup,
    &propvarIn,
    v4);
  PropVariantToBoolean(&propvarIn, &pfRet);
  PropVariantClear(&propvarIn);
  return pfRet;
}
