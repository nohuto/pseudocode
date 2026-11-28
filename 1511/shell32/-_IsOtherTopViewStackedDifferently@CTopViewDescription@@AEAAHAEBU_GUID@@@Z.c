/*
 * XREFs of ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z @ 0x18023FE6C
 * Callers:
 *     ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x18023E110 (-GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHGetTopViewDescription @ 0x180240750 (SHGetTopViewDescription.c)
 */

_BOOL8 __fastcall CTopViewDescription::_IsOtherTopViewStackedDifferently(
        CTopViewDescription *this,
        const struct _GUID *a2)
{
  __int128 v3; // xmm1
  BOOL v4; // esi
  __int64 v6; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v7[24]; // [rsp+28h] [rbp-60h] BYREF
  _OWORD v8[2]; // [rsp+40h] [rbp-48h] BYREF

  v3 = (__int128)*a2;
  v4 = 1;
  v8[0] = *(_OWORD *)((char *)this + 40);
  v8[1] = v3;
  if ( (int)SHGetTopViewDescription(v8, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 152LL))(v6, v7) >= 0 )
      v4 = operator==((__int64)v7, (__int64)this + 1224) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
