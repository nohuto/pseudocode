/*
 * XREFs of ?_GetProgIDDefaultAction@CFTAssocInfo@@IEAAJPEAGK@Z @ 0x1804A0674
 * Callers:
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z @ 0x18049F1A0 (-GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::_GetProgIDDefaultAction(CFTAssocInfo *this, unsigned __int16 *a2, int a3)
{
  int v4; // [rsp+30h] [rbp-28h] BYREF

  v4 = 2 * a3;
  return (*(unsigned int (__fastcall **)(char *, const WCHAR *, _QWORD, unsigned __int16 *, int *))(*((_QWORD *)this + 1)
                                                                                                  + 88LL))(
           (char *)this + 8,
           L"shell",
           0LL,
           a2,
           &v4) == 0
       ? 0x80004005
       : 0;
}
