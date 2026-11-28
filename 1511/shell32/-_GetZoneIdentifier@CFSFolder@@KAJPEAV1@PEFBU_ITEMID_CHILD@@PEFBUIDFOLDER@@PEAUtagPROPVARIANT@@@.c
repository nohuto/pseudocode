/*
 * XREFs of ?_GetZoneIdentifier@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042B270
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHMapUrlToZone @ 0x180506260 (SHMapUrlToZone.c)
 */

__int64 __fastcall CFSFolder::_GetZoneIdentifier(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax
  __int64 v6; // rdx
  LONG v7[4]; // [rsp+20h] [rbp-248h] BYREF
  _BYTE v8[528]; // [rsp+30h] [rbp-238h] BYREF

  result = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, _BYTE *, __int64))(*((_QWORD *)a1 + 39)
                                                                                             + 72LL))(
             (char *)a1 + 312,
             a2,
             v8,
             260LL);
  if ( (int)result >= 0 )
  {
    result = SHMapUrlToZone(v8, v6, 1024LL, v7);
    if ( (int)result >= 0 )
    {
      a4->vt = 19;
      a4->lVal = v7[0];
      return 0LL;
    }
  }
  return result;
}
