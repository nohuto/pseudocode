/*
 * XREFs of ?_ExtIsAssociated@CFTAssocInfo@@IEAAJPEAH@Z @ 0x1804A019C
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x18049E790 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::_ExtIsAssociated(CFTAssocInfo *this, int *a2)
{
  int v4[4]; // [rsp+30h] [rbp-78h] BYREF
  _WORD v5[40]; // [rsp+40h] [rbp-68h] BYREF

  v4[0] = 78;
  *a2 = (*(unsigned int (__fastcall **)(char *, _QWORD, _QWORD, _WORD *, int *))(*((_QWORD *)this + 1) + 88LL))(
          (char *)this + 8,
          0LL,
          0LL,
          v5,
          v4)
     && v5[0];
  return 0LL;
}
