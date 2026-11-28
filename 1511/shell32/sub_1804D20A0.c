/*
 * XREFs of sub_1804D20A0 @ 0x1804D20A0
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804D0CC0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D13B0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804D20A0(__int64 *a1, char *a2)
{
  __int64 v2; // rax
  int v4; // esi
  char v5; // al
  _BYTE v7[8]; // [rsp+30h] [rbp-38h] BYREF
  BOOL v8[2]; // [rsp+38h] [rbp-30h] BYREF

  v2 = *a1;
  *(_QWORD *)v8 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, BOOL *))(v2 + 24))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         v8);
  if ( v4 >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v8 + 80LL))(*(_QWORD *)v8, v7) < 0
      || (v5 = 1, (v7[0] & 1) == 0) )
    {
      v5 = 0;
    }
    *a2 = v5;
  }
  if ( *(_QWORD *)v8 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
  return (unsigned int)v4;
}
